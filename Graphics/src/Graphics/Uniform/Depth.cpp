#include "Graphics/Uniform/Depth.hpp"
#include "ValueType/Depth.hpp"



Uniform::Depth::Depth(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Factors(Name + ".Factors")
	, Range(Name + ".Range")
	, Color(Name + ".Color")
{ }
Uniform::Depth::Depth(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Factors(layout, Name + ".Factors")
	, Range(layout, Name + ".Range")
	, Color(layout, Name + ".Color")
{ }



void Uniform::Depth::Assign(const ::Depth & obj)
{
	Factors.Assign(obj.Factors);
	Range.Assign(obj.Range);
	Color.Assign(obj.Color);
}
void Uniform::Depth::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Factors.NestedCount(total, valid);
	Range.NestedCount(total, valid);
	Color.NestedCount(total, valid);
}



#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/Compound.cpp"

namespace Uniform
{
template class TemplateType<::Depth>;
template class Compound<::Depth>;
};
