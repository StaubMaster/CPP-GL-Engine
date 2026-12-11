#include "Graphics/Uniform/Depth.hpp"
#include "ValueType/Depth.hpp"



Uniform::Depth::Depth(std::string name, bool is_dynamic)
	: Type(name, is_dynamic)
	, Factors(Name + ".Factors")
	, Range(Name + ".Range")
	, Color(Name + ".Color")
{ }
Uniform::Depth::Depth(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Type(layout, name, is_dynamic)
	, Factors(layout, Name + ".Factors")
	, Range(layout, Name + ".Range")
	, Color(layout, Name + ".Color")
{ }



void Uniform::Depth::Put(const ::Depth & obj)
{
	Factors.PutData(obj.Factors);
	Range.Put(obj.Range);
	Color.PutData(obj.Color);
}
