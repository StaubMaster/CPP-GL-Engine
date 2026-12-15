#include "Graphics/Uniform/TypeDefs/ColorF4.hpp"
#include "ValueType/Color/F4.hpp"

#include "../src/Graphics/Uniform/General/Type.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class Type<::ColorF4>;
template class FloatType<4, 1, 1, ::ColorF4>;
};
