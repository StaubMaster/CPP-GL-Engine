#ifndef  UNIFORM_PIXEL_SIZE_HPP
# define UNIFORM_PIXEL_SIZE_HPP

# include "Graphics/Uniform/General/Type.hpp"
# include "Graphics/Uniform/TypeDefs/VectorF2.hpp"

struct PixelSize;

namespace Uniform
{
class PixelSize : public Uniform::Type<::PixelSize>
{
	private:
	Uniform::VectorF2	Full;
	Uniform::VectorF2	Half;

	public:
	PixelSize(std::string name, bool is_dynamic = false);
	PixelSize(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Assign(const ::PixelSize & obj) override;

	public:
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif