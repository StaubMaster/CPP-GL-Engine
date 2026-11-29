#ifndef  TEXT_COMMAND_LOOP_HPP
# define TEXT_COMMAND_LOOP_HPP

# include "Generics/Container/Binary.hpp"

//class FileInfo;
//class DirectoryInfo;
# include "FileInfo.hpp"
# include "DirectoryInfo.hpp"

#include "FileParsing/TextCommand/ArgsStream.hpp"

namespace TextCommand
{
class Args;
class Func;
struct Loop
{
	FileInfo					File;
	TextCommand::ArgsStream		Stream;
	void	ParseFile(const FileInfo & file);
	//void	ParseText(const std::string & text);



	unsigned int	ExceptionCount = 0;



	Container::Binary<TextCommand::Func *>	Commands;
	void	CommandsClear();
	void	CommandsParse(const TextCommand::Args & cmd_args);



	~Loop();
	Loop() = default;
	Loop(const Loop & other) = delete;
	Loop & operator=(const Loop & other) = delete;
};
};

#endif