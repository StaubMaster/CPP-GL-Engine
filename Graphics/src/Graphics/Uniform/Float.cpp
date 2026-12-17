#include "Graphics/Uniform/Float.hpp"

#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class TemplateType<float>;
template class FloatType<1, 1, 1, float>;
};
