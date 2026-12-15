#include "Graphics/Multiform/General/Buffer.hpp"

#include "Graphics/Uniform/General/Base.hpp"
#include "Graphics/Uniform/General/Buffer.hpp"
//#include "Graphics/ShaderBlockBinding.hpp"



/*Multiform::Buffer::Buffer(std::string name)
	: Base(name)
{ }*/



/*void Multiform::Buffer::Assign(Uniform::Base & uniform)
{
	(void)uniform;
}*/
/*void Multiform::Buffer::Assign(Uniform::Base & uniform, Shader::Base & shader)
{
	ShaderBlockBinding shader_block_binding(shader, Binding);
	Uniform::Buffer * uniform_type = dynamic_cast<Uniform::Buffer *>(&uniform);
	if (uniform_type != nullptr)
	{
		uniform_type -> Assign(shader_block_binding);
	}
}*/
/*void Multiform::Buffer::ChangeData(GL::BlockBinding binding)
{
	Binding = binding;
	DataChanged();
}*/



#include "../src/Graphics/Multiform/General/Type.cpp"

namespace Multiform
{
template class Type<GL::BlockBinding>;
};
