#include "Graphics/Uniform/Light/Base.hpp"
#include "ValueType/Light/Base.hpp"



Uniform::LightBase::LightBase(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Intensity(Name + ".Intensity")
	, Color(Name + ".Color")
{ }
Uniform::LightBase::LightBase(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Intensity(layout, Name + ".Intensity")
	, Color(layout, Name + ".Color")
{ }



void Uniform::LightBase::Assign(const ::LightBase & obj)
{
	Intensity.Assign(obj.Intensity);
	Color.Assign(obj.Color);
}
void Uniform::LightBase::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Intensity.NestedCount(total, valid);
	Color.NestedCount(total, valid);
}
