#include "Graphics/NewUniform/DisplaySize.hpp"
#include "Display/DisplaySize.hpp"



NewUniform::DisplaySize::DisplaySize(const std::string & name)
	: Compound()
	, Ratio(name + ".Ratio")
	, Window(name + ".Window")
	, Buffer(name + ".Buffer")
{ }



void NewUniform::DisplaySize::Register(Shader::Base & shader, LocationLayout & layout)
{
	Ratio.Register(shader, layout);
	Window.Register(shader, layout);
	Buffer.Register(shader, layout);
}



void NewUniform::DisplaySize::Assign(const ::DisplaySize & obj)
{
	Ratio.Assign(obj.Ratio);
	Window.Assign(obj.Window);
	Buffer.Assign(obj.Buffer);
}



#include "../src/Graphics/NewUniform/General/Compound.cpp"

namespace NewUniform
{
template class Compound<::DisplaySize>;
};
