#ifndef  UNIFORM_UINT_LOCATION_HPP
# define UNIFORM_UINT_LOCATION_HPP

# include "OpenGLTypes.hpp"

namespace Shader { class Base; };

# include <string>

namespace Uniform
{
class UIntLocation
{
	public:
	std::string				Name;
	GL::UniformLocation		Index = 0xFFFFFFFF;

	public:
	virtual ~UIntLocation() = default;
	UIntLocation() = delete;
	public:
	UIntLocation(std::string name);

	public:
	void	Forget();
	void	Locate(Shader::Base & shader);

	public:
	template<unsigned int Size0, unsigned int Size1>
	void	Assign(unsigned int count, const unsigned int * data);

	public:
	//void	LogInfo() const;
	void	LogLine() const;
	void	NestedCount(unsigned int & total, unsigned int & valid) const;
};
};

#endif