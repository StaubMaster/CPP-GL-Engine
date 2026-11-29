#ifndef  TEXT_COMMAND_ARGS_STREAM_HPP
# define TEXT_COMMAND_ARGS_STREAM_HPP

# include <string>
# include <sstream>

# include "Args.hpp"
# include "Generics/Container/Array.hpp"

namespace TextCommand
{
class ArgsStream
{
	private:
	Container::Array<std::string>	Lines;
	unsigned int					LineIndex_ = 0;

	private:
	Container::Array<std::string>	Segments;
	unsigned int					SegmentIndex = 0;

	public:
	unsigned int	LineIndex() const;

	public:
	void	Change(const std::string & text);

	public:
	bool	Continue(Args & cmd_args);
};
};

#endif