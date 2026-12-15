#ifndef  UNIFORM_FLOAT_LOCATION_BASE_HPP
# define UNIFORM_FLOAT_LOCATION_BASE_HPP

# include "OpenGLTypes.hpp"

namespace Shader { class Base; };

# include <string>

namespace Uniform
{
class FloatLocationBase
{
	public:
	std::string				Name;
	GL::UniformLocation		Index = 0xFFFFFFFF;

	protected:
	virtual ~FloatLocationBase() = default;
	FloatLocationBase(std::string name);

	public:
	void	Locate(Shader::Base & shader);

	public:
	virtual void	Assign(const float * data) = 0;

	public:
	//void	LogInfo() const;
	void	LogLine() const;
	void	NestedCount(unsigned int & total, unsigned int & valid) const;
};
};

#endif