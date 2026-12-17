#include "Graphics/Uniform/Angle.hpp"
#include "ValueType/Angle.hpp"

#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class TemplateType<::Angle>;
template class FloatType<1, 1, 1, ::Angle>;
};
