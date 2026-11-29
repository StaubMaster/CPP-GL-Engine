#include "FileParsing/TextCommand/Loop.hpp"
#include "FileParsing/TextCommand/Args.hpp"
#include "FileParsing/TextCommand/Func.hpp"
#include "FileParsing/TextCommand/Exceptions.hpp"

#include <string>
#include <iostream>



void TextCommand::Loop::ParseFile(const FileInfo & file)
{
	File = file;
	Stream.Change(file.LoadText());
	//std::cout << "Parsing File " << file.Path << " ....\n";
	TextCommand::Args cmd_args;
	while (Stream.Continue(cmd_args))
	{
		CommandsParse(cmd_args);
	}
	//std::cout << "Parsing File " << file.Path << " done\n";
}



void TextCommand::Loop::CommandsClear()
{
	for (unsigned int i = 0; i < Commands.Count(); i++)
	{
		delete Commands[i];
	}
	Commands.Clear();
}
void TextCommand::Loop::CommandsParse(const TextCommand::Args & cmd_args)
{
	try
	{
		if (cmd_args.Empty()) { return; }
		if (cmd_args.Name() == "") { return; }
		for (unsigned int i = 0; i < Commands.Count(); i++)
		{
			const TextCommand::Func & cmd_func = *Commands[i];
			if (cmd_func.TryInvoke(cmd_args))
			{
				return;
			}
		}
		throw TextCommand::Exception::CommandUnknown(cmd_args);
	}
	catch (std::exception & ex)
	{
		// show line
		if (ExceptionCount == 0)
		{
			std::cerr << "Exception in " << File.Path << '\n';
		}
		std::cerr << "Line:" << Stream.LineIndex() << ": " << ex.what() << " caused by " << cmd_args << '\n';
		ExceptionCount++;
	}
}



TextCommand::Loop::~Loop()
{
	for (unsigned int i = 0; i < Commands.Count(); i++)
	{
		delete Commands[i];
	}
}
