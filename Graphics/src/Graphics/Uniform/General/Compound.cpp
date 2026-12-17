#include "Graphics/Uniform/General/Compound.hpp"



template <typename ValueType> Uniform::Compound<ValueType>::Compound(std::string name, bool is_dynamic)
	: TemplateType<ValueType>(name, is_dynamic)
{ }
template <typename ValueType> Uniform::Compound<ValueType>::Compound(Layout & layout, std::string name, bool is_dynamic)
	: TemplateType<ValueType>(layout, name, is_dynamic)
{ }



template <typename ValueType> void Uniform::Compound<ValueType>::Forget()
{ }
template <typename ValueType> void Uniform::Compound<ValueType>::Locate(Shader::Base & shader)
{
	(void)shader;
}



template <typename ValueType> void Uniform::Compound<ValueType>::Update()
{
	TemplateType<ValueType>::Update();
}
