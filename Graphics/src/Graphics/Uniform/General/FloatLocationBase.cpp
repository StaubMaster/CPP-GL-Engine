#include "Graphics/Uniform/General/FloatLocationBase.hpp"
#include "Graphics/Shader/Base.hpp"



Uniform::FloatLocationBase::FloatLocationBase(std::string name)
	: Name(name)
{ }



void Uniform::FloatLocationBase::Locate(Shader::Base & shader)
{
	Index = shader.FindUniformLocation(Name.c_str());
}



void Uniform::FloatLocationBase::NestedCount(unsigned int & total, unsigned int & valid) const
{
	total++;
	valid += (Index != -1);
}
