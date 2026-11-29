#include "FileParsing/TextCommand/Exceptions.hpp"
#include "FileParsing/TextCommand/Args.hpp"

#include <sstream>



TextCommand::Exception::CommandEmpty::CommandEmpty(const char * func)
{
	std::stringstream ss;
	ss << "TextCommand is empty while calling ";
	ss << func;
	ss << '.';
	Text = ss.str();
}



TextCommand::Exception::CommandGeneric::CommandGeneric(const Args & cmd_args)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << '.';
	Text = ss.str();
}
TextCommand::Exception::CommandGeneric::CommandGeneric(const Args & cmd_args, const char * description)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << description;
	ss << '.';
	Text = ss.str();
}

TextCommand::Exception::CommandUnknown::CommandUnknown(const Args & cmd_args)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << "unknown";
	ss << '.';
	Text = ss.str();
}

TextCommand::Exception::CommandReserved::CommandReserved(const Args & cmd_args)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << "is reserved";
	ss << '.';
	Text = ss.str();
}

TextCommand::Exception::CommandInvalid::CommandInvalid(const Args & cmd_args)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << " is invalid";
	ss << '.';
	Text = ss.str();
}
TextCommand::Exception::CommandInvalid::CommandInvalid(const Args & cmd_args, const char * description)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << " is invalid";
	ss << ": ";
	ss << description;
	ss << '.';
	Text = ss.str();
}



TextCommand::Exception::ArgumentGeneric::ArgumentGeneric(const Args & cmd_args, unsigned int idx)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << "invalid Argument";
	ss << ": ";
	ss << cmd_args.ToString(idx);
	ss << '.';
	Text = ss.str();
}
TextCommand::Exception::ArgumentGeneric::ArgumentGeneric(const Args & cmd_args, unsigned int idx, const char * description)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << "invalid Argument";
	ss << ": ";
	ss << cmd_args.ToString(idx);
	ss << ": ";
	ss << description;
	ss << '.';
	Text = ss.str();
}

TextCommand::Exception::ArgumentInvalidIndex::ArgumentInvalidIndex(const Args & cmd_args, unsigned int idx)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << "invalid Argument Index";
	ss << ": ";
	ss << idx;
	ss << '.';
	Text = ss.str();
}

TextCommand::Exception::ArgumentInvalidCount::ArgumentInvalidCount(const Args & cmd_args, const char * comparison)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << "invalid Argument Count";
	ss << ": ";
	ss << '(' << comparison << ')';
	ss << " with ";
	ss << '(' << "n = " << cmd_args.Count() << ')';
	ss << '.';
	Text = ss.str();
}

TextCommand::Exception::ArgumentInvalid::ArgumentInvalid(const Args & cmd_args, unsigned int idx)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << "invalid Argument";
	ss << ": ";
	ss << cmd_args.ToString(idx);
	ss << '.';
	Text = ss.str();
}
TextCommand::Exception::ArgumentInvalid::ArgumentInvalid(const Args & cmd_args, unsigned int idx,  const char * description)
{
	std::stringstream ss;
	ss << cmd_args.Name();
	ss << ": ";
	ss << "invalid Argument";
	ss << ": ";
	ss << cmd_args.ToString(idx);
	ss << ": ";
	ss << description;
	ss << '.';
	Text = ss.str();
}
