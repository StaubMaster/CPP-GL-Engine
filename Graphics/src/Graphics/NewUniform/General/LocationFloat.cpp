#include "Graphics/NewUniform/General/LocationFloat.hpp"
#include "Graphics/NewUniform/General/FloatBase.hpp"

//#include "Graphics/Shader/Base.hpp"
#include "OpenGL.hpp"



NewUniform::LocationFloat::~LocationFloat()
{
	Uniform.Remove(*this);
}
NewUniform::LocationFloat::LocationFloat(FloatBase & uniform, GL::UniformLocation index)
	: Uniform(uniform)
	, Index(index)
{
	Uniform.Insert(*this);
}



template<> void NewUniform::LocationFloat::Assign<1, 1>(unsigned int count, const float * data) { GL::Uniform1fv(Index, count, data); }
template<> void NewUniform::LocationFloat::Assign<2, 1>(unsigned int count, const float * data) { GL::Uniform2fv(Index, count, data); }
template<> void NewUniform::LocationFloat::Assign<3, 1>(unsigned int count, const float * data) { GL::Uniform3fv(Index, count, data); }
template<> void NewUniform::LocationFloat::Assign<4, 1>(unsigned int count, const float * data) { GL::Uniform4fv(Index, count, data); }

template<> void NewUniform::LocationFloat::Assign<2, 2>(unsigned int count, const float * data) { GL::UniformMatrix2fv(Index, count, false, data); }
template<> void NewUniform::LocationFloat::Assign<3, 3>(unsigned int count, const float * data) { GL::UniformMatrix3fv(Index, count, false, data); }
template<> void NewUniform::LocationFloat::Assign<4, 4>(unsigned int count, const float * data) { GL::UniformMatrix4fv(Index, count, false, data); }
