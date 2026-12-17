#include "Graphics/Uniform/VectorF2.hpp"
#include "ValueType/Vector/F2.hpp"

#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class TemplateType<::VectorF2>;
template class FloatType<2, 1, 1, ::VectorF2>;
};
