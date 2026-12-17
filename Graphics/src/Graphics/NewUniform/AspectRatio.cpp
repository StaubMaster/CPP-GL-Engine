#include "Graphics/NewUniform/AspectRatio.hpp"
#include "Display/AspectRatio.hpp"



NewUniform::AspectRatio::AspectRatio(const std::string & name)
	: Compound()
	, Value(name)
{ }



void NewUniform::AspectRatio::Register(Shader::Base & shader, LocationLayout & layout)
{
	Value.Register(shader, layout);
}



void NewUniform::AspectRatio::Assign(const ::AspectRatio & obj)
{
	Value.Assign(obj.Value);
}



#include "../src/Graphics/NewUniform/General/Compound.cpp"

namespace NewUniform
{
template class Compound<::AspectRatio>;
};
