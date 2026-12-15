#ifndef  UNIFORM_LIGHT_SPOT_HPP
# define UNIFORM_LIGHT_SPOT_HPP

# include "Graphics/Uniform/General/Type.hpp"
# include "Graphics/Uniform/Light/Base.hpp"
# include "Graphics/Uniform/TypeDefs/VectorF3.hpp"
# include "Graphics/Uniform/RangeF.hpp"

struct LightSpot;

namespace Uniform
{
class LightSpot : public Uniform::Type<::LightSpot>
{
	private:
	Uniform::LightBase	Base;
	Uniform::VectorF3	Pos;
	Uniform::VectorF3	Dir;
	Uniform::RangeF		Range;

	public:
	LightSpot(std::string name, bool is_dynamic = false);
	LightSpot(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Assign(const ::LightSpot & obj) override;

	public:
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif