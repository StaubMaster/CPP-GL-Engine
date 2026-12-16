#ifndef  UNIFORM_MATRIX_3_3_HPP
# define UNIFORM_MATRIX_3_3_HPP

# include "Graphics/Uniform/General/FloatType.hpp"

struct Matrix3x3;

namespace Uniform
{
typedef FloatType<3, 3, 1, ::Matrix3x3> Matrix3x3;
};

#endif