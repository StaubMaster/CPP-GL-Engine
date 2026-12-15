#include "Graphics/Multiform/General/Type.hpp"
#include "Graphics/Uniform/General/Type.hpp"
#include "Graphics/Shader/Base.hpp"



template <typename TypeData> Multiform::Type<TypeData>::Type(std::string name)
	: Base(name)
{ }



/*template <typename TypeData> void Multiform::Type<TypeData>::Assign(Uniform::Base & uniform)
{
	Uniform::Type<TypeData> * uniform_type = dynamic_cast<Uniform::Type<TypeData> *>(&uniform);
	if (uniform_type != nullptr)
	{
		uniform_type -> Assign(Data);
	}
}*/
/*template <typename TypeData> void Multiform::Type<TypeData>::Assign(Uniform::Base & uniform, Shader::Base & shader)
{
	(void)uniform;
	(void)shader;
}*/



template <typename TypeData> void Multiform::Type<TypeData>::Assign(const TypeData & data)
{
	Data = data;
	DataChanged();
}
