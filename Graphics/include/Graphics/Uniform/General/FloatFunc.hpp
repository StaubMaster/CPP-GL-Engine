#ifndef  UNIFORM_FLOAT_FUNC_HPP
# define UNIFORM_FLOAT_FUNC_HPP

namespace Uniform
{
template <unsigned int Size0, unsigned int Size1> void FloatFunc(unsigned int Index, unsigned int Count, const float * val);

template<> void FloatFunc<1, 1>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatFunc<2, 1>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatFunc<3, 1>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatFunc<4, 1>(unsigned int Index, unsigned int Count, const float * val);

template<> void FloatFunc<2, 2>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatFunc<3, 3>(unsigned int Index, unsigned int Count, const float * val);
template<> void FloatFunc<4, 4>(unsigned int Index, unsigned int Count, const float * val);
};

#endif