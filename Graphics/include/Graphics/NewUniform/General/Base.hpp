#ifndef  NEW_UNIFORM_BASE_HPP
# define NEW_UNIFORM_BASE_HPP

# include <string>

namespace NewUniform
{
class Base
{
	public:
	std::string		Name;

	public:
	~Base() = default;
	Base() = delete;
	public:
	Base(const std::string & name);
};
};

#endif