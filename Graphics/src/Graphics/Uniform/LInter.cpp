#include "Graphics/Uniform/LInter.hpp"
#include "ValueType/LInter.hpp"



Uniform::LInter::LInter(std::string name, bool is_dynamic)
	: Type(name, is_dynamic)
	, T0(Name + ".T0")
	, T1(Name + ".T1")
{ }
Uniform::LInter::LInter(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Type(layout, name, is_dynamic)
	, T0(layout, Name + ".T0")
	, T1(layout, Name + ".T1")
{ }



void Uniform::LInter::Assign(const ::LInter & obj)
{
	T0.Assign(obj.GetT0());
	T1.Assign(obj.GetT1());
}
void Uniform::LInter::NestedCount(unsigned int & total, unsigned int & valid) const
{
	T0.NestedCount(total, valid);
	T1.NestedCount(total, valid);
}



#include "../src/Graphics/Uniform/General/Type.cpp"

namespace Uniform
{
template class Type<::LInter>;
};
