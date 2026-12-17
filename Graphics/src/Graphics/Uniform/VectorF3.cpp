#include "Graphics/Uniform/VectorF3.hpp"
#include "ValueType/Vector/F3.hpp"

#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
template class TemplateType<::VectorF3>;
template class FloatType<3, 1, 1, ::VectorF3>;
};
