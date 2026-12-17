#include "Graphics/NewUniform/Depth.hpp"
#include "ValueType/Depth.hpp"



NewUniform::Depth::Depth(const std::string & name)
	: Compound()
	, Factors(name + ".Factors")
	, Range(name + ".Range")
	, Color(name + ".Color")
{ }



void NewUniform::Depth::Register(Shader::Base & shader, LocationLayout & layout)
{
	Factors.Register(shader, layout);
	Range.Register(shader, layout);
	Color.Register(shader, layout);
}



void NewUniform::Depth::Assign(const ::Depth & obj)
{
	Factors.Assign(obj.Factors);
	Range.Assign(obj.Range);
	Color.Assign(obj.Color);
}



#include "../src/Graphics/NewUniform/General/Compound.cpp"

namespace NewUniform
{
template class Compound<::Depth>;
};
