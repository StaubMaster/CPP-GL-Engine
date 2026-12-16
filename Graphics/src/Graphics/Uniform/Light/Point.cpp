#include "Graphics/Uniform/Light/Point.hpp"
#include "ValueType/Light/Point.hpp"



Uniform::LightPoint::LightPoint(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Base(Name + ".Base")
	, Pos(Name + ".Position")
{ }
Uniform::LightPoint::LightPoint(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Base(layout, Name + ".Base")
	, Pos(layout, Name + ".Position")
{ }



void Uniform::LightPoint::Assign(const ::LightPoint & obj)
{
	Base.Assign(obj.Base);
	Pos.Assign(obj.Pos);
}
void Uniform::LightPoint::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Base.NestedCount(total, valid);
	Pos.NestedCount(total, valid);
}
