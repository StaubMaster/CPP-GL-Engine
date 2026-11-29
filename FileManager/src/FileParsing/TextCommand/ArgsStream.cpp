#include "FileParsing/TextCommand/ArgsStream.hpp"

#include "FileParsing/StringHelp/.hpp"
#include "FileParsing/StringHelp/CharPallet.hpp"



//#include <iostream>

unsigned int TextCommand::ArgsStream::LineIndex() const { return LineIndex_; }

void TextCommand::ArgsStream::Change(const std::string & text)
{
	Lines = CharPallet("\n").EraseSplit(text, true);
	LineIndex_ = 0;

	Segments.Clear();
	SegmentIndex = 0;
}

bool TextCommand::ArgsStream::Continue(Args & cmd_args)
{
	while (!(SegmentIndex < Segments.Length()))
	{
		if (!(LineIndex_ < Lines.Length()))
		{
			return false;
		}
		//std::cout << '\n';

		std::string line = Lines[LineIndex_];
		LineIndex_++;

		line = CharPallet("\n\r").Erase(line); // maybe replace with ' ' ?
		line = StringHelp::CutAllPairsInEx(line, CharPallet("#"), CharPallet("\n")); // \n gets removed before this. just search for "\0" or maybe ""
		//std::cout << "line: " << '"' << line << '"' << '\n';

		Segments = CharPallet(";").EraseSplit(line, false);
		SegmentIndex = 0;
	}

	std::string & seg = Segments[SegmentIndex];
	SegmentIndex++;
	//std::cout << "seg:  " << '"' << seg << '"' << '\n';
	cmd_args.Split(seg);
	return true;
}
