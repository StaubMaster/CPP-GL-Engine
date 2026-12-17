#include "Graphics/Uniform/DisplaySize.hpp"
#include "Display/DisplaySize.hpp"



Uniform::DisplaySize::DisplaySize(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Ratio(Name + ".Ratio")
	, Window(Name + ".Window")
	, Buffer(Name + ".Buffer")
{ }
Uniform::DisplaySize::DisplaySize(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Ratio(layout, Name + ".Ratio")
	, Window(layout, Name + ".Window")
	, Buffer(layout, Name + ".Buffer")
{ }



void Uniform::DisplaySize::Assign(const ::DisplaySize & obj)
{
	Ratio.Assign(obj.Ratio);
	Window.Assign(obj.Window);
	Buffer.Assign(obj.Buffer);
}
void Uniform::DisplaySize::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Ratio.NestedCount(total, valid);
	Window.NestedCount(total, valid);
	Buffer.NestedCount(total, valid);
}



#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/Compound.cpp"

namespace Uniform
{
template class TemplateType<::DisplaySize>;
template class Compound<::DisplaySize>;
};
