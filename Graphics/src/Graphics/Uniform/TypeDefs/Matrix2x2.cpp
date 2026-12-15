#include "Graphics/Uniform/TypeDefs/Matrix2x2.hpp"
#include "ValueType/Matrix/2x2.hpp"

#include "../src/Graphics/Uniform/General/Type.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class Type<::Matrix2x2>;
template class FloatType<2, 2, 1, ::Matrix2x2>;
};
