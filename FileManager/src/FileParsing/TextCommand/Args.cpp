#include "FileParsing/TextCommand/Args.hpp"
#include "FileParsing/TextCommand/Exceptions.hpp"



bool			TextCommand::Args::Empty() const
{
	return Segments.IsNull() || (Segments.Length() == 0);
}
std::string		TextCommand::Args::Name() const
{
	if (Segments.Length() == 0)
	{
		Exception::CommandEmpty("Name()");
	}
	return Segments[0];
}
unsigned int	TextCommand::Args::Count() const
{
	if (Segments.Length() == 0)
	{
		Exception::CommandEmpty("Count()");
	}
	return Segments.Length() - 1;
}



std::string			TextCommand::Args::ToString(unsigned int idx) const
{
	idx++;
	if (idx > Count()) { throw Exception::ArgumentInvalidIndex(*this, idx); }
	return Segments[idx];
}
unsigned int		TextCommand::Args::ToUInt(unsigned int idx) const
{
	idx++;
	if (idx > Count()) { throw Exception::ArgumentInvalidIndex(*this, idx); }
	return std::stoul(Segments[idx]);
}
int					TextCommand::Args::ToSInt(unsigned int idx) const
{
	idx++;
	if (idx > Count()) { throw Exception::ArgumentInvalidIndex(*this, idx); }
	return std::stoi(Segments[idx]);
}
float				TextCommand::Args::ToFloat(unsigned int idx) const
{
	idx++;
	if (idx > Count()) { throw Exception::ArgumentInvalidIndex(*this, idx); }
	std::string str = Segments[idx];
	for (unsigned int i = 0; i < str.length(); i++)
	{
		if (str[i] == ',') { str[i] = '.'; }
	}
	return std::stof(str);
}
TextCommand::Args	TextCommand::Args::ToArgs(unsigned int idx) const
{
	//idx++;
	//if (idx >= Count()) { throw Exception::ArgumentInvalidIndex(*this, idx); }
	Args args;
	if (idx < Count())
	{
		args.Segments.NewLength(Count() - idx);
		idx++;
		for (unsigned int i = 0; i < args.Segments.Length(); i++)
		{
			args.Segments[i] = Segments[idx + i];
		}
	}
	return args;
}



#include "FileParsing/StringHelp/CharPallet.hpp"
void TextCommand::Args::Split(const std::string & str)
{
	CharPallet whitespace(" \t\r\n");
	Segments = whitespace.EraseSplit(str);
}



#include <iostream>
std::ostream & operator<<(std::ostream & o, const TextCommand::Args & obj)
{
	o << obj.Name() << '(';
	for (unsigned int i = 0; i < obj.Count(); i++)
	{
		if (i != 0) { o << ' '; }
		o << obj.ToString(i);
	}
	o << ')';
	return o;
}
