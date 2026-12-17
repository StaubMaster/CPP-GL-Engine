#include "Graphics/NewUniform/General/FloatType.hpp"



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename DataType> NewUniform::FloatType<Size0, Size1, Count, DataType>::FloatType(const std::string & name)
	: FloatBase(name)
{ }



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename DataType> const float * NewUniform::FloatType<Size0, Size1, Count, DataType>::ToData() const
{
	return (const float *)&Data;
}



template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename DataType> void NewUniform::FloatType<Size0, Size1, Count, DataType>::Assign(const DataType * data)
{
	if (data != nullptr)
	{
		Assign(*data);
	}
}
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename DataType> void NewUniform::FloatType<Size0, Size1, Count, DataType>::Assign(const DataType & data)
{
	Data = data;
}
