#ifndef  UNIFORM_RANGE_F_HPP
# define UNIFORM_RANGE_F_HPP

# include "Graphics/Uniform/General/Compound.hpp"
# include "Graphics/Uniform/Float.hpp"

struct RangeF;

namespace Uniform
{
class RangeF : public Uniform::Compound<::RangeF>
{
	private:
	Uniform::Float	Min;
	Uniform::Float	Len;
	Uniform::Float	Max;

	public:
	RangeF(std::string name, bool is_dynamic = false);
	RangeF(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Assign(const ::RangeF & obj) override;

	public:
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif