#include "Graphics/Uniform/TypeDefs/Angle.hpp"
#include "ValueType/Angle.hpp"

#include "../src/Graphics/Uniform/General/Type.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class Type<::Angle>;
template class FloatType<1, 1, 1, ::Angle>;
};
