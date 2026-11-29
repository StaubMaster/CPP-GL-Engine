#ifndef  LINE_STREAM_HPP
# define LINE_STREAM_HPP

# include <string>
# include <sstream>

class LineStream // this is a direct wrapper for stringstream and is only used in ArgsStream
{
	private:
	std::stringstream	_Stream;

	public:
	unsigned int		_LineCount = 0;
	//unsigned int		LineCount() const;

	public:
	LineStream(const std::string & text);

	public:
	bool	Continue(std::string & line);
};

#endif