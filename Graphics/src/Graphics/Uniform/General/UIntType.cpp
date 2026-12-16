#include "Graphics/Uniform/General/UIntType.hpp"



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> Uniform::UIntType<Size0, Size1, Count, ValueType>::UIntType(std::string name, bool is_dynamic)
	: TemplateType<ValueType>(name, is_dynamic)
	, Location(name)
{ }
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> Uniform::UIntType<Size0, Size1, Count, ValueType>::UIntType(Layout & layout, std::string name, bool is_dynamic)
	: TemplateType<ValueType>(layout, name, is_dynamic)
	, Location(name)
{ }



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::UIntType<Size0, Size1, Count, ValueType>::Locate(Shader::Base & shader)
{
	Location.Locate(shader);
}

template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::UIntType<Size0, Size1, Count, ValueType>::Assign(const ValueType & data)
{
	Location.Assign<Size0, Size1>(Count, (const unsigned int *)&data);
}



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::UIntType<Size0, Size1, Count, ValueType>::LogLine() const
{
	Location.LogLine();
}
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::UIntType<Size0, Size1, Count, ValueType>::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Location.NestedCount(total, valid);
}
