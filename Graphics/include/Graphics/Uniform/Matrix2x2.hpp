#ifndef  UNIFORM_MATRIX_2_2_HPP
# define UNIFORM_MATRIX_2_2_HPP

# include "Graphics/Uniform/General/FloatType.hpp"

struct Matrix2x2;

namespace Uniform
{
typedef FloatType<2, 2, 1, ::Matrix2x2> Matrix2x2;
};

#endif