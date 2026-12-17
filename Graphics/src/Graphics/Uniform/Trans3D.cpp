#include "Graphics/Uniform/Trans3D.hpp"
#include "ValueType/Trans/3D.hpp"
#include "ValueType/Matrix/3x3.hpp"



Uniform::Trans3D::Trans3D(std::string name, bool is_dynamic)
	: Compound(name, is_dynamic)
	, Pos(Name + ".Pos")
	, Rot(Name + ".Rot")
{ }
Uniform::Trans3D::Trans3D(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Compound(layout, name, is_dynamic)
	, Pos(layout, Name + ".Pos")
	, Rot(layout, Name + ".Rot")
{ }



void Uniform::Trans3D::Assign(const ::Trans3D & obj)
{
	Pos.Assign(obj.Position);
	Rot.Assign(~::Matrix3x3::Rotation(obj.Rotation));
}
void Uniform::Trans3D::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Pos.NestedCount(total, valid);
	Rot.NestedCount(total, valid);
}



#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/Compound.cpp"

namespace Uniform
{
template class TemplateType<::Trans3D>;
template class Compound<::Trans3D>;
};
