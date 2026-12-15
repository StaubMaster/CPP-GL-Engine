#include "Graphics/Uniform/Trans2D.hpp"
#include "ValueType/Trans/2D.hpp"
#include "ValueType/Matrix/2x2.hpp"



Uniform::Trans2D::Trans2D(std::string name, bool is_dynamic)
	: Type(name, is_dynamic)
	, Pos(Name + ".Pos")
	, Rot(Name + ".Rot")
{ }
Uniform::Trans2D::Trans2D(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Type(layout, name, is_dynamic)
	, Pos(layout, Name + ".Pos")
	, Rot(layout, Name + ".Rot")
{ }



void Uniform::Trans2D::Assign(const ::Trans2D & obj)
{
	Pos.Assign(obj.Pos);
	Rot.Assign(::Matrix2x2::Rotation(obj.Rot));
}
void Uniform::Trans2D::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Pos.NestedCount(total, valid);
	Rot.NestedCount(total, valid);
}



#include "../src/Graphics/Uniform/General/Type.cpp"

namespace Uniform
{
template class Type<::Trans2D>;
};
