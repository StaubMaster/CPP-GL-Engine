#ifndef  UNIFORM_TYPE_FLOAT_N_HPP
# define UNIFORM_TYPE_FLOAT_N_HPP

# include "Graphics/Uniform/General/BaseFloat.hpp"

namespace Uniform
{
template<unsigned int Size0, unsigned int Size1> void FloatNFunc(unsigned int Index, unsigned int Count, const float * val);

template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType>
class TypeFloat : public Uniform::BaseFloat
{
	public:
	~TypeFloat() = default;

	TypeFloat(std::string name, bool is_dynamic = false)
		: BaseFloat(name, is_dynamic)
	{ }
	TypeFloat(Uniform::Layout & layout, std::string name, bool is_dynamic = false)
		: BaseFloat(layout, name, is_dynamic)
	{ }

	protected:
	void	Put(const float & data) override
	{
		FloatNFunc<Size0, Size1>(Index, Count, &data);
	}

	public:
	void	PutData(const ValueType & data)
	{
		Put(*((const float *)&data));
	}
};

template<> void FloatNFunc<1, 1>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatNFunc<2, 1>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatNFunc<3, 1>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatNFunc<4, 1>(unsigned int Index, unsigned int Count, const float * val);

template<> void FloatNFunc<2, 2>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatNFunc<3, 3>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatNFunc<4, 4>(unsigned int Index, unsigned int Count, const float * val);

};

#endif