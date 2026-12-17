#include "Graphics/NewUniform/RangeF.hpp"
#include "ValueType/RangeF.hpp"



NewUniform::RangeF::RangeF(const std::string & name)
	: Compound()
	, Min(name + ".Min")
	, Len(name + ".Len")
	, Max(name + ".Max")
{ }



void NewUniform::RangeF::Register(Shader::Base & shader, LocationLayout & layout)
{
	Min.Register(shader, layout);
	Len.Register(shader, layout);
	Max.Register(shader, layout);
}



void NewUniform::RangeF::Assign(const ::RangeF & obj)
{
	Min.Assign(obj.GetMin());
	Len.Assign(obj.Length());
	Max.Assign(obj.GetMax());
}



#include "../src/Graphics/NewUniform/General/Compound.cpp"

namespace NewUniform
{
template class Compound<::RangeF>;
};
