#include "Graphics/NewUniform/PixelSize.hpp"
#include "Display/PixelSize.hpp"



NewUniform::PixelSize::PixelSize(const std::string & name)
	: Compound()
	, Full(name + ".Full")
	, Half(name + ".Half")
{ }



void NewUniform::PixelSize::Register(Shader::Base & shader, LocationLayout & layout)
{
	Full.Register(shader, layout);
	Half.Register(shader, layout);
}



void NewUniform::PixelSize::Assign(const ::PixelSize & obj)
{
	Full.Assign(obj.Full);
	Half.Assign(obj.Half);
}



#include "../src/Graphics/NewUniform/General/Compound.cpp"

namespace NewUniform
{
template class Compound<::PixelSize>;
};
