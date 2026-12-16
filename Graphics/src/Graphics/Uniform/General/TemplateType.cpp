#include "Graphics/Uniform/General/TemplateType.hpp"



template <typename TypeData> Uniform::TemplateType<TypeData>::TemplateType(std::string name, bool is_dynamic)
	: TemplateBase(name, is_dynamic)
{ }
template <typename TypeData> Uniform::TemplateType<TypeData>::TemplateType(Layout & layout, std::string name, bool is_dynamic)
	: TemplateBase(layout, name, is_dynamic)
{ }



template <typename TypeData> void Uniform::TemplateType<TypeData>::Assign(const TypeData * data)
{
	if (data != nullptr)
	{
		Assign(*data);
	}
}



#include "Graphics/Multiform/General/Type.hpp"

template <typename TypeData> void Uniform::TemplateType<TypeData>::Update()
{
	::Multiform::Type<TypeData> * multiform = dynamic_cast<::Multiform::Type<TypeData> *>(Multiform);
	if (multiform != nullptr)
	{
		Assign(multiform -> Data);
	}
}
