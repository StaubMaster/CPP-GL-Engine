#ifndef  UNIFORM_COLOR_F4_HPP
# define UNIFORM_COLOR_F4_HPP

# include "Graphics/Uniform/General/FloatType.hpp"

struct ColorF4;

namespace Uniform
{
typedef FloatType<4, 1, 1, ::ColorF4> ColorF4;

template <unsigned int Count>
using ColorF4Array = FloatType<4, 1, Count, ::ColorF4>;
};

#endif