#ifndef  UNIFORM_LIGHT_BASE_HPP
# define UNIFORM_LIGHT_BASE_HPP

# include "Graphics/Uniform/General/Compound.hpp"
# include "Graphics/Uniform/Float.hpp"
# include "Graphics/Uniform/ColorF4.hpp"

struct LightBase;

namespace Uniform
{
class LightBase : public Uniform::Compound<::LightBase>
{
	private:
	Uniform::Float		Intensity;
	Uniform::ColorF4	Color;

	public:
	LightBase(std::string name, bool is_dynamic = false);
	LightBase(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Assign(const ::LightBase & obj) override;

	public:
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif