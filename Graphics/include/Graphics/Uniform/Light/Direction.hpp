#ifndef  UNIFORM_LIGHT_DIRECTION_HPP
# define UNIFORM_LIGHT_DIRECTION_HPP

# include "Graphics/Uniform/General/Type.hpp"
# include "Graphics/Uniform/Light/Base.hpp"
# include "Graphics/Uniform/TypeDefs/VectorF3.hpp"

struct LightDirection;

namespace Uniform
{
class LightDirection : public Uniform::Type<::LightDirection>
{
	private:
	Uniform::LightBase	Base;
	Uniform::VectorF3	Dir;

	public:
	LightDirection(std::string name, bool is_dynamic = false);
	LightDirection(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Assign(const ::LightDirection & obj) override;

	public:
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif