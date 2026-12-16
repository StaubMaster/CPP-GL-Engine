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

template <typename TypeData> void Uniform::Type<TypeData>::Update()
{
	::Multiform::Type<TypeData> * multiform = dynamic_cast<::Multiform::Type<TypeData> *>(Multiform);
	if (multiform != nullptr)
	{
		Assign(multiform -> Data);
	}
}

/* i dont like Uniforms casting Multiforms ?
Multiform Pointer is needed for Clearing when Uniform is removed
have Data Pointer in Uniform
just use that directly ?

Type::Assign(data) { Data = &data; }
Compound::Assign(data)
{
	Type::Assign(data)
	Component0::Assign(data);
	Component1::Assign(data);
	Component2::Assign(data);
}
*/
