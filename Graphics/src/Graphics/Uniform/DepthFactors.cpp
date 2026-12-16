#include "Graphics/Uniform/DepthFactors.hpp"
#include "ValueType/DepthFactors.hpp"

//#include "../src/Graphics/Uniform/General/Template.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
//template class Template<::DepthFactors>;
template class FloatType<1, 1, 7, ::DepthFactors>;
};
