#ifndef  UNIFORM_UINT_FUNC_HPP
# define UNIFORM_UINT_FUNC_HPP

namespace Uniform
{
template <unsigned int Size0, unsigned int Size1> void UIntFunc(unsigned int Index, unsigned int Count, const unsigned int * val);

template<> void UIntFunc<1, 1>(unsigned int Index, unsigned int Count, const unsigned int * val);
template<> void UIntFunc<2, 1>(unsigned int Index, unsigned int Count, const unsigned int * val);
template<> void UIntFunc<3, 1>(unsigned int Index, unsigned int Count, const unsigned int * val);
template<> void UIntFunc<4, 1>(unsigned int Index, unsigned int Count, const unsigned int * val);
};

#endif