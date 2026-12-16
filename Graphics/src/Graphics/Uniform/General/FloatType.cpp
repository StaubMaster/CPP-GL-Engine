#include "Graphics/Uniform/General/FloatType.hpp"



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> Uniform::FloatType<Size0, Size1, Count, ValueType>::FloatType(std::string name, bool is_dynamic)
	: TemplateType<ValueType>(name, is_dynamic)
	, Location(name)
{ }
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> Uniform::FloatType<Size0, Size1, Count, ValueType>::FloatType(Layout & layout, std::string name, bool is_dynamic)
	: TemplateType<ValueType>(layout, name, is_dynamic)
	, Location(name)
{ }



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::FloatType<Size0, Size1, Count, ValueType>::Forget()
{
	Location.Forget();
}
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::FloatType<Size0, Size1, Count, ValueType>::Locate(Shader::Base & shader)
{
	Location.Locate(shader);
}

template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::FloatType<Size0, Size1, Count, ValueType>::Assign(const ValueType & data)
{
	Location.Assign<Size0, Size1>(Count, (const float *)&data);
}



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::FloatType<Size0, Size1, Count, ValueType>::LogLine() const
{
	Location.LogLine();
}
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType> void Uniform::FloatType<Size0, Size1, Count, ValueType>::NestedCount(unsigned int & total, unsigned int & valid) const
{
	Location.NestedCount(total, valid);
}
