#include "Graphics/Uniform/UInt.hpp"

#include "../src/Graphics/Uniform/General/TemplateType.cpp"
#include "../src/Graphics/Uniform/General/UIntType.cpp"

namespace Uniform
{
template class TemplateType<unsigned int>;
template class UIntType<1, 1, 1, unsigned int>;
};
