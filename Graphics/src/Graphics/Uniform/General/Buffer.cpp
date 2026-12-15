#include "Graphics/Uniform/General/Buffer.hpp"
#include "Graphics/Uniform/General/Layout.hpp"
#include "Graphics/Shader/Base.hpp"

#include "Graphics/ShaderBlockBinding.hpp"



Uniform::Buffer::Buffer(std::string name, bool is_dynamic)
	: Type(name, is_dynamic)
	, Index(-1)
{ }
Uniform::Buffer::Buffer(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Type(layout, name, is_dynamic)
	, Index(-1)
{ }



void Uniform::Buffer::Locate(Shader::Base & shader)
{
	Index = shader.FindUniformBlockIndex(Name.c_str());
}



void Uniform::Buffer::Assign(const ShaderBlockBinding & data)
{
	data.Bind(Index);
}



void Uniform::Buffer::NestedCount(unsigned int & total, unsigned int & valid) const
{
	total++;
	valid += (Index != 0xFFFFFFFF);
}
