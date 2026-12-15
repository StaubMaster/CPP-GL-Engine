#ifndef  UNIFORM_UINT_LOCATION_TYPE_HPP
# define UNIFORM_UINT_LOCATION_TYPE_HPP

# include "Graphics/Uniform/General/UIntLocationBase.hpp"
# include "Graphics/Uniform/General/UIntFunc.hpp"

namespace Uniform
{
template <unsigned int Size0, unsigned int Size1, unsigned int Count>
class UIntLocationType : public UIntLocationBase
{
	public:
	~UIntLocationType() = default;
	UIntLocationType(std::string name)
		: UIntLocationBase(name)
	{ }

	public:
	void	Put(const float * data) override
	{
		UIntFunc<Size0, Size1>(Index, Count, data);
	}
};
};

#endif