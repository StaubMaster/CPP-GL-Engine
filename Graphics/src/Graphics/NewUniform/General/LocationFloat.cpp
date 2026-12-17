#include "Graphics/NewUniform/General/LocationFloat.hpp"
#include "Graphics/NewUniform/General/FloatBase.hpp"

#include "OpenGL.hpp"



NewUniform::LocationFloat::LocationFloat(FloatBase & uniform, GL::UniformLocation index)
	: Uniform(uniform)
	, Index(index)
{ }



void NewUniform::LocationFloat::Update()
{
	Uniform.Assign(*this);
}



template<> void NewUniform::LocationFloat::Assign<1, 1>(unsigned int count, const float * data) { GL::Uniform1fv(Index, count, data); }
template<> void NewUniform::LocationFloat::Assign<2, 1>(unsigned int count, const float * data) { GL::Uniform2fv(Index, count, data); }
template<> void NewUniform::LocationFloat::Assign<3, 1>(unsigned int count, const float * data) { GL::Uniform3fv(Index, count, data); }
template<> void NewUniform::LocationFloat::Assign<4, 1>(unsigned int count, const float * data) { GL::Uniform4fv(Index, count, data); }

template<> void NewUniform::LocationFloat::Assign<2, 2>(unsigned int count, const float * data) { GL::UniformMatrix2fv(Index, count, false, data); }
template<> void NewUniform::LocationFloat::Assign<3, 3>(unsigned int count, const float * data) { GL::UniformMatrix3fv(Index, count, false, data); }
template<> void NewUniform::LocationFloat::Assign<4, 4>(unsigned int count, const float * data) { GL::UniformMatrix4fv(Index, count, false, data); }



#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

void NewUniform::LocationFloat::LogLine()
{
	Debug::Log << Debug::Tabs << '"' << Uniform.Name << '"';
	Debug::Log << ':';
	if (Index == -1)
	{
		Debug::Log << '!';
	}
	else
	{
		Debug::Log << Index;
	}
	Debug::Log << '\n';
}
