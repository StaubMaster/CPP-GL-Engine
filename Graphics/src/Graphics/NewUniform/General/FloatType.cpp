#include "Graphics/NewUniform/General/FloatType.hpp"
#include "Graphics/NewUniform/General/LocationFloat.hpp"



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename DataType> NewUniform::FloatType<Size0, Size1, Count, DataType>::FloatType(const std::string & name)
	: FloatBase(name)
{ }



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename DataType> void NewUniform::FloatType<Size0, Size1, Count, DataType>::Assign(LocationFloat & location) const
{
	location.Assign<Size0, Size1>(Count, (const float *)&Data);
}



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename DataType> void NewUniform::FloatType<Size0, Size1, Count, DataType>::Assign(const DataType & data)
{
	Data = data;
}
