#include "Graphics/Uniform/General/FloatLocation.hpp"
#include "Graphics/Shader/Base.hpp"
#include "OpenGL.hpp"



Uniform::FloatLocation::FloatLocation(std::string name)
	: Name(name)
{ }



void Uniform::FloatLocation::Forget()
{
	Index = 0xFFFFFFFF;
}
void Uniform::FloatLocation::Locate(Shader::Base & shader)
{
	Index = shader.FindUniformLocation(Name.c_str());
}



template <> void Uniform::FloatLocation::Assign<1, 1>(unsigned int count, const float * data) { GL::Uniform1fv(Index, count, data); }
template <> void Uniform::FloatLocation::Assign<2, 1>(unsigned int count, const float * data) { GL::Uniform2fv(Index, count, data); }
template <> void Uniform::FloatLocation::Assign<3, 1>(unsigned int count, const float * data) { GL::Uniform3fv(Index, count, data); }
template <> void Uniform::FloatLocation::Assign<4, 1>(unsigned int count, const float * data) { GL::Uniform4fv(Index, count, data); }

template <> void Uniform::FloatLocation::Assign<2, 2>(unsigned int count, const float * data) { GL::UniformMatrix2fv(Index, count, false, data); }
template <> void Uniform::FloatLocation::Assign<3, 3>(unsigned int count, const float * data) { GL::UniformMatrix3fv(Index, count, false, data); }
template <> void Uniform::FloatLocation::Assign<4, 4>(unsigned int count, const float * data) { GL::UniformMatrix4fv(Index, count, false, data); }



void Uniform::FloatLocation::NestedCount(unsigned int & total, unsigned int & valid) const
{
	total++;
	valid += (Index != -1);
}
