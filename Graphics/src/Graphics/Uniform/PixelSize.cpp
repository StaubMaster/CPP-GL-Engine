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



void Uniform::PixelSize::Put(const ::PixelSize & obj)
{
	Full.PutData(obj.Full);
	Half.PutData(obj.Half);
}
