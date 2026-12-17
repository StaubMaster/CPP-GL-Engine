#include "Graphics/Uniform/Matrix3x3.hpp"
#include "ValueType/Matrix/3x3.hpp"

#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class TemplateType<::Matrix3x3>;
template class FloatType<3, 3, 1, ::Matrix3x3>;
};
