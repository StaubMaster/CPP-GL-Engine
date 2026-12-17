#include "Graphics/Uniform/RangeF.hpp"
#include "ValueType/RangeF.hpp"



Uniform::RangeF::RangeF(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Min(Name + ".Min")
	, Len(Name + ".Len")
	, Max(Name + ".Max")
{ }
Uniform::RangeF::RangeF(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Min(layout, Name + ".Min")
	, Len(layout, Name + ".Len")
	, Max(layout, Name + ".Max")
{ }



void Uniform::RangeF::Assign(const ::RangeF & obj)
{
	Min.Assign(obj.GetMin());
	Len.Assign(obj.Length());
	Max.Assign(obj.GetMax());
}
void Uniform::RangeF::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Min.NestedCount(total, valid);
	Len.NestedCount(total, valid);
	Max.NestedCount(total, valid);
}



#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/Compound.cpp"

namespace Uniform
{
template class TemplateType<::RangeF>;
template class Compound<::RangeF>;
};
