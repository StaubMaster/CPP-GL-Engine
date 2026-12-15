#ifndef  UNIFORM_UINT_LOCATION_BASE_HPP
# define UNIFORM_UINT_LOCATION_BASE_HPP

# include "OpenGLTypes.hpp"

namespace Shader { class Base; };

# include <string>

namespace Uniform
{
class UIntLocationBase
{
	public:
	std::string				Name;
	GL::UniformLocation		Index = 0xFFFFFFFF;

	protected:
	virtual ~UIntLocationBase() = default;
	UIntLocationBase(std::string name);

	public:
	void	Locate(Shader::Base & shader);

	public:
	virtual void	Put(const unsigned int * data) = 0;

	public:
	//void	LogInfo() const;
	void	LogLine() const;
	void	NestedCount(unsigned int & total, unsigned int & valid) const;
};
};

#endif