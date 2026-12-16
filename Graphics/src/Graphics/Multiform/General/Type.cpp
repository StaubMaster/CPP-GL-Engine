#include "Graphics/Multiform/General/Type.hpp"
//#include "Graphics/Uniform/General/Type.hpp"
#include "Graphics/Shader/Base.hpp"



template <typename TypeData> Multiform::Type<TypeData>::Type(std::string name)
	: Base(name)
{ }



template <typename TypeData> void Multiform::Type<TypeData>::Assign(const TypeData & data)
{
	Data = data;
	DataChanged();
}
