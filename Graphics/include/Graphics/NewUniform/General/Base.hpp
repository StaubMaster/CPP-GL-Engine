#ifndef  NEW_UNIFORM_BASE_HPP
# define NEW_UNIFORM_BASE_HPP

namespace Shader { class Base; };

namespace NewUniform
{
class LocationLayout;
class Base
{
	public:
	virtual ~Base() = default;
	Base() = default;

	public:
	virtual void	Register(Shader::Base & shader, LocationLayout & layout) = 0;

	public:
	virtual void	LogLine() = 0;
};
};

#endif