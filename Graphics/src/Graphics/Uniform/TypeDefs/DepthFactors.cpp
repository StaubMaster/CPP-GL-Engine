#include "Graphics/Uniform/TypeDefs/DepthFactors.hpp"
#include "ValueType/DepthFactors.hpp"

#include "../src/Graphics/Uniform/General/Type.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class Type<::DepthFactors>;
template class FloatType<1, 1, 7, ::DepthFactors>;
};
