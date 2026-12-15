#include "Graphics/Uniform/PixelSize.hpp"
#include "Display/PixelSize.hpp"



Uniform::PixelSize::PixelSize(std::string name, bool is_dynamic)
	: Type(name, is_dynamic)
	, Full(Name + ".Full")
	, Half(Name + ".Half")
{ }
Uniform::PixelSize::PixelSize(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Type(layout, name, is_dynamic)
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



#include "../src/Graphics/Uniform/General/Type.cpp"

namespace Uniform
{
template class Type<::PixelSize>;
};
