#include "Graphics/Uniform/TypeDefs/Matrix3x3.hpp"
#include "ValueType/Matrix/3x3.hpp"

#include "../src/Graphics/Uniform/General/Type.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class Type<::Matrix3x3>;
template class FloatType<3, 3, 1, ::Matrix3x3>;
};
