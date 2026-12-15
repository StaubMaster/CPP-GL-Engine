#include "Graphics/Uniform/TypeDefs/VectorF2.hpp"
#include "ValueType/Vector/F2.hpp"

#include "../src/Graphics/Uniform/General/Type.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class Type<::VectorF2>;
template class FloatType<2, 1, 1, ::VectorF2>;
};
