#include "Graphics/Uniform/General/UIntLocation.hpp"
#include "Graphics/Shader/Base.hpp"
#include "OpenGL.hpp"



Uniform::UIntLocation::UIntLocation(std::string name)
	: Name(name)
{ }



void Uniform::UIntLocation::Forget()
{
	Index = 0xFFFFFFFF;
}
void Uniform::UIntLocation::Locate(Shader::Base & shader)
{
	Index = shader.FindUniformLocation(Name.c_str());
}



template <> void Uniform::UIntLocation::Assign<1, 1>(unsigned int count, const unsigned int * data) { GL::Uniform1uiv(Index, count, data); }
template <> void Uniform::UIntLocation::Assign<2, 1>(unsigned int count, const unsigned int * data) { GL::Uniform2uiv(Index, count, data); }
template <> void Uniform::UIntLocation::Assign<3, 1>(unsigned int count, const unsigned int * data) { GL::Uniform3uiv(Index, count, data); }
template <> void Uniform::UIntLocation::Assign<4, 1>(unsigned int count, const unsigned int * data) { GL::Uniform4uiv(Index, count, data); }



void Uniform::UIntLocation::NestedCount(unsigned int & total, unsigned int & valid) const
{
	total++;
	valid += (Index != -1);
}
