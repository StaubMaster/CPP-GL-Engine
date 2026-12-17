#include "Graphics/Uniform/AspectRatio.hpp"
#include "Display/AspectRatio.hpp"



Uniform::AspectRatio::AspectRatio(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Value(name)
{ }
Uniform::AspectRatio::AspectRatio(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Value(layout, name)
{ }



void Uniform::AspectRatio::Assign(const ::AspectRatio & obj)
{
	Value.Assign(obj.Value);
}
void Uniform::AspectRatio::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Value.NestedCount(total, valid);
}



#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/Compound.cpp"

namespace Uniform
{
template class TemplateType<::AspectRatio>;
template class Compound<::AspectRatio>;
};
