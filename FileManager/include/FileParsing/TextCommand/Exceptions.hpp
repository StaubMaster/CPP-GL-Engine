#ifndef  TEXT_COMMAND_EXCEPTIONS_HPP
# define TEXT_COMMAND_EXCEPTIONS_HPP

# include "TextExceptionBase.hpp"

namespace TextCommand
{
class Args;

namespace Exception
{
class CommandEmpty : public TextExceptionBase
{
	public: CommandEmpty(const char * func);
};

class CommandGeneric: public TextExceptionBase
{
	public: CommandGeneric(const Args & cmd_args);
	public: CommandGeneric(const Args & cmd_args, const char * description);
};
class CommandUnknown : public TextExceptionBase
{
	public: CommandUnknown(const Args & cmd_args);
};
class CommandReserved : public TextExceptionBase
{
	public: CommandReserved(const Args & cmd_args);
};
class CommandInvalid: public TextExceptionBase
{
	public: CommandInvalid(const Args & cmd_args);
	public: CommandInvalid(const Args & cmd_args, const char * description);
};

class ArgumentGeneric: public TextExceptionBase
{
	public: ArgumentGeneric(const Args & cmd_args, unsigned int idx);
	public: ArgumentGeneric(const Args & cmd_args, unsigned int idx, const char * description);
};
class ArgumentInvalidIndex : public TextExceptionBase
{
	public: ArgumentInvalidIndex(const Args & cmd_args, unsigned int idx);
};
class ArgumentInvalidCount : public TextExceptionBase
{
	public: ArgumentInvalidCount(const Args & cmd_args, const char * comparison);
};
class ArgumentInvalid : public TextExceptionBase
{
	public: ArgumentInvalid(const Args & cmd_args, unsigned int idx);
	public: ArgumentInvalid(const Args & cmd_args, unsigned int idx, const char * description);
};
};
};

#endif