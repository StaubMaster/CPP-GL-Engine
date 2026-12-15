#include "Graphics/Uniform/TypeDefs/Float.hpp"

#include "../src/Graphics/Uniform/General/Type.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class Type<float>;
template class FloatType<1, 1, 1, float>;
};
