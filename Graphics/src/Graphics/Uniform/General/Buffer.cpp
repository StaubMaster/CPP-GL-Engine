#include "Graphics/Uniform/General/Buffer.hpp"
#include "Graphics/Uniform/General/Layout.hpp"
#include "Graphics/Shader/Base.hpp"



Uniform::Buffer::Buffer(std::string name, bool is_dynamic)
	: TemplateType(name, is_dynamic)
{ }
Uniform::Buffer::Buffer(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: TemplateType(layout, name, is_dynamic)
{ }



void Uniform::Buffer::Forget()
{
	Index = 0xFFFFFFFF;
}
void Uniform::Buffer::Locate(Shader::Base & shader)
{
	Index = shader.FindUniformBlockIndex(Name.c_str());
	Shader = &shader;
}



void Uniform::Buffer::Assign(const GL::BlockBinding & data)
{
	if (Shader != nullptr)
	{
		Shader -> BindUniformBlockIndex(Index, data);
	}
}



void Uniform::Buffer::NestedCount(unsigned int & total, unsigned int & valid) const
{
	total++;
	valid += (Index != 0xFFFFFFFF);
}



#include "../src/Graphics/Uniform/General/TemplateType.cpp"

namespace Uniform
{
template class TemplateType<GL::BlockBinding>;
};
