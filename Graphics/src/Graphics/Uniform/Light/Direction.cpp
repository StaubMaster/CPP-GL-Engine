#include "Graphics/Uniform/Light/Direction.hpp"
#include "ValueType/Light/Direction.hpp"



Uniform::LightDirection::LightDirection(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Base(Name + ".Base")
	, Dir(Name + ".Direction")
{ }
Uniform::LightDirection::LightDirection(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Base(layout, Name + ".Base")
	, Dir(layout, Name + ".Direction")
{ }



void Uniform::LightDirection::Assign(const ::LightDirection & obj)
{
	Base.Assign(obj.Base);
	Dir.Assign(obj.Dir);
}
void Uniform::LightDirection::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Base.NestedCount(total, valid);
	Dir.NestedCount(total, valid);
}
