#ifndef  UNIFORM_ASPECT_RATIO_HPP
# define UNIFORM_ASPECT_RATIO_HPP

# include "Graphics/Uniform/General/Compound.hpp"
# include "Graphics/Uniform/VectorF2.hpp"

struct AspectRatio;

namespace Uniform
{
class AspectRatio : public Uniform::Compound<::AspectRatio>
{
	private:
	Uniform::VectorF2	Value;

	public:
	AspectRatio(std::string name, bool is_dynamic = false);
	AspectRatio(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Assign(const ::AspectRatio & obj) override;

	public:
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif