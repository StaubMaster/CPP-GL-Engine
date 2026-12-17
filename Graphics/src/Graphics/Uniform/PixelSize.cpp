#include "Graphics/Uniform/PixelSize.hpp"
#include "Display/PixelSize.hpp"



Uniform::PixelSize::PixelSize(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Full(Name + ".Full")
	, Half(Name + ".Half")
{ }
Uniform::PixelSize::PixelSize(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Full(layout, Name + ".Full")
	, Half(layout, Name + ".Half")
{ }



void Uniform::PixelSize::Assign(const ::PixelSize & obj)
{
	Full.Assign(obj.Full);
	Half.Assign(obj.Half);
}
void Uniform::PixelSize::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Full.NestedCount(total, valid);
	Half.NestedCount(total, valid);
}



#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/Compound.cpp"

namespace Uniform
{
template class TemplateType<::PixelSize>;
template class Compound<::PixelSize>;
};
