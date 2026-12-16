#include "Graphics/Uniform/Light/Spot.hpp"
#include "ValueType/Light/Spot.hpp"



Uniform::LightSpot::LightSpot(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Base(Name + ".Base")
	, Pos(Name + ".Position")
	, Dir(Name + ".Direction")
	, Range(Name + ".Range")
{ }
Uniform::LightSpot::LightSpot(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Base(layout, Name + ".Base")
	, Pos(layout, Name + ".Position")
	, Dir(layout, Name + ".Direction")
	, Range(layout, Name + ".Range")
{ }



void Uniform::LightSpot::Assign(const ::LightSpot & obj)
{
	Base.Assign(obj.Base);
	Pos.Assign(obj.Pos);
	Dir.Assign(obj.Dir);
	Range.Assign(obj.Range);
}
void Uniform::LightSpot::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Base.NestedCount(total, valid);
	Pos.NestedCount(total, valid);
	Dir.NestedCount(total, valid);
	Range.NestedCount(total, valid);
}
