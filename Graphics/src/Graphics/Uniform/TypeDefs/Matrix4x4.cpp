#include "Graphics/Uniform/TypeDefs/Matrix4x4.hpp"
#include "ValueType/Matrix/4x4.hpp"

#include "../src/Graphics/Uniform/General/Type.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class Type<::Matrix4x4>;
template class FloatType<4, 4, 1, ::Matrix4x4>;
};
