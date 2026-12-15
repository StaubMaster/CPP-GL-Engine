#include "Graphics/Uniform/General/Type.hpp"



template <typename TypeData> Uniform::Type<TypeData>::Type(std::string name, bool is_dynamic)
	: Base(name, is_dynamic)
{ }
template <typename TypeData> Uniform::Type<TypeData>::Type(Layout & layout, std::string name, bool is_dynamic)
	: Base(layout, name, is_dynamic)
{ }



template <typename TypeData> void Uniform::Type<TypeData>::Forget()
{ }
template <typename TypeData> void Uniform::Type<TypeData>::Locate(Shader::Base & shader)
{
	(void)shader;
}

template <typename TypeData> void Uniform::Type<TypeData>::Assign(const TypeData * data)
{
	if (data != nullptr)
	{
		Assign(*data);
	}
}



#include "Graphics/Multiform/General/Base.hpp"
#include "Graphics/Multiform/General/Type.hpp"

template <typename TypeData> void Uniform::Type<TypeData>::UpdateData()
{
	::Multiform::Type<TypeData> * multiform = dynamic_cast<::Multiform::Type<TypeData> *>(Multiform);
	if (multiform != nullptr)
	{
		Assign(multiform -> Data);
	}
	/*if (Multiform != nullptr)
	{
		Multiform -> Assign(*this);
	}*/
}
/*template <typename TypeData> void Uniform::Type<TypeData>::UpdateData(Shader::Base & shader)
{
	::Multiform::Type<TypeData> * multiform = dynamic_cast<::Multiform::Type<TypeData> *>(Multiform);
	if (multiform != nullptr)
	{
		Assign(multiform -> Data, shader);
	}
	if (Multiform != nullptr)
	{
		Multiform -> Assign(*this, shader);
	}
}*/
