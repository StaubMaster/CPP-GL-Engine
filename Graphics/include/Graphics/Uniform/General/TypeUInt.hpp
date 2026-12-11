#ifndef  UNIFORM_TYPE_UINT_N_HPP
# define UNIFORM_TYPE_UINT_N_HPP

# include "Graphics/Uniform/General/BaseUInt.hpp"

namespace Uniform
{
template<unsigned int Size0, unsigned int Size1> void UIntNFunc(unsigned int Index, unsigned int Count, const unsigned int * val);

template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType>
class TypeUInt : public Uniform::BaseUInt
{
	public:
	~TypeUInt()
	{ }
	TypeUInt(std::string name, bool is_dynamic = false)
		: BaseUInt(name, is_dynamic)
	{ }
	TypeUInt(Uniform::Layout & layout, std::string name, bool is_dynamic = false)
		: BaseUInt(layout, name, is_dynamic)
	{ }

	protected:
	void	PutData(const unsigned int * val) override
	{
		UIntNFunc<Size0, Size1>(Index, Count, val);
	}

	public:
	void	Put(const ValueType & obj)
	{
		PutVoid(&obj);
	}
	void	Put(const ValueType * obj)
	{
		PutVoid(obj);
	}
};

template<> void UIntNFunc<1, 1>(unsigned int Index, unsigned int Count, const unsigned int * val);
template<> void UIntNFunc<2, 1>(unsigned int Index, unsigned int Count, const unsigned int * val);
template<> void UIntNFunc<3, 1>(unsigned int Index, unsigned int Count, const unsigned int * val);
template<> void UIntNFunc<4, 1>(unsigned int Index, unsigned int Count, const unsigned int * val);

};

#endif