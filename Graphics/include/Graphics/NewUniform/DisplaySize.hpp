#ifndef  NEW_UNIFORM_DISPLAY_SIZE_HPP
# define NEW_UNIFORM_DISPLAY_SIZE_HPP

# include "Graphics/NewUniform/General/Compound.hpp"
# include "Graphics/NewUniform/AspectRatio.hpp"
# include "Graphics/NewUniform/PixelSize.hpp"

struct DisplaySize;

namespace NewUniform
{
class DisplaySize : public NewUniform::Compound<::DisplaySize>
{
	private:
	NewUniform::AspectRatio		Ratio;
	NewUniform::PixelSize		Window;
	NewUniform::PixelSize		Buffer;

	public:
	DisplaySize(const std::string & name);

	public:
	void	Register(Shader::Base & shader, LocationLayout & layout) override;

	public:
	void	Assign(const ::DisplaySize & obj) override;
};
};

#endif