#ifndef  UNIFORM_MATRIX_3_3_HPP
# define UNIFORM_MATRIX_3_3_HPP

# include "Graphics/Uniform/General/TypeFloat.hpp"

struct Matrix3x3;

namespace Uniform
{
typedef TypeFloat<3, 3, 1, ::Matrix3x3> Matrix3x3;
};

#endif