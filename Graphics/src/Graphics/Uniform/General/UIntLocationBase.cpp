#include "Graphics/Uniform/General/UIntLocationBase.hpp"
#include "Graphics/Shader/Base.hpp"



Uniform::UIntLocationBase::UIntLocationBase(std::string name)
	: Name(name)
{ }



void Uniform::UIntLocationBase::Locate(Shader::Base & shader)
{
	Index = shader.FindUniformLocation(Name.c_str());
}



void Uniform::UIntLocationBase::NestedCount(unsigned int & total, unsigned int & valid) const
{
	total++;
	valid += (Index != -1);
}
