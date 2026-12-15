#ifndef  UNIFORM_FLOAT_LOCATION_TYPE_HPP
# define UNIFORM_FLOAT_LOCATION_TYPE_HPP

# include "Graphics/Uniform/General/FloatLocationBase.hpp"
# include "Graphics/Uniform/General/FloatFunc.hpp"

namespace Uniform
{
template <unsigned int Size0, unsigned int Size1, unsigned int Count>
class FloatLocationType : public FloatLocationBase
{
	public:
	~FloatLocationType() = default;
	FloatLocationType(std::string name)
		: FloatLocationBase(name)
	{ }

	public:
	void	Assign(const float * data) override
	{
		FloatFunc<Size0, Size1>(Index, Count, data);
	}
};
};

#endif