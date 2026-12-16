#ifndef  UNIFORM_DISPLAY_SIZE_HPP
# define UNIFORM_DISPLAY_SIZE_HPP

# include "Graphics/Uniform/General/Compound.hpp"
# include "Graphics/Uniform/AspectRatio.hpp"
# include "Graphics/Uniform/PixelSize.hpp"

struct DisplaySize;

namespace Uniform
{
class DisplaySize : public Uniform::Compound<::DisplaySize>
{
	private:
	Uniform::AspectRatio	Ratio;
	Uniform::PixelSize		Window;
	Uniform::PixelSize		Buffer;

	public:
	DisplaySize(std::string name, bool is_dynamic = false);
	DisplaySize(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Assign(const ::DisplaySize & obj) override;

	public:
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif