#ifndef  UNIFORM_COLOR_F4_HPP
# define UNIFORM_COLOR_F4_HPP

# include "Graphics/Uniform/General/TypeFloat.hpp"

struct ColorF4;

namespace Uniform
{
typedef TypeFloat<4, 1, 1, ::ColorF4> ColorF4;

template <unsigned int Count>
using ColorF4Array = TypeFloat<4, 1, Count, ::ColorF4>;
};

#endif