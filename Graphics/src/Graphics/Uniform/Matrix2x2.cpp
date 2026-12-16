#include "Graphics/Uniform/Matrix2x2.hpp"
#include "ValueType/Matrix/2x2.hpp"

//#include "../src/Graphics/Uniform/General/Template.cpp"
#include "../src/Graphics/Uniform/General/FloatType.cpp"

namespace Uniform
{
//template class Template<::Matrix2x2>;
template class FloatType<2, 2, 1, ::Matrix2x2>;
};
