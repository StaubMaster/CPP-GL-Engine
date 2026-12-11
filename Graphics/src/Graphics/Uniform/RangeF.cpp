#include "Graphics/Uniform/RangeF.hpp"
#include "ValueType/RangeF.hpp"



Uniform::RangeF::RangeF(std::string name, bool is_dynamic)
	: Type(name, is_dynamic)
	, Min(Name + ".Min")
	, Len(Name + ".Len")
	, Max(Name + ".Max")
{ }
Uniform::RangeF::RangeF(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Type(layout, name, is_dynamic)
	, Min(layout, Name + ".Min")
	, Len(layout, Name + ".Len")
	, Max(layout, Name + ".Max")
{ }



void Uniform::RangeF::Put(const ::RangeF & obj)
{
	Min.PutData(obj.GetMin());
	Len.PutData(obj.Length());
	Max.PutData(obj.GetMax());
}
