#ifndef  NEW_UNIFORM_PIXEL_SIZE_HPP
# define NEW_UNIFORM_PIXEL_SIZE_HPP

# include "Graphics/NewUniform/General/Compound.hpp"
# include "Graphics/NewUniform/VectorF2.hpp"

struct PixelSize;

namespace NewUniform
{
class PixelSize : public NewUniform::Compound<::PixelSize>
{
	private:
	NewUniform::VectorF2	Full;
	NewUniform::VectorF2	Half;

	public:
	PixelSize(const std::string & name);

	public:
	void	Register(Shader::Base & shader, LocationLayout & layout) override;

	public:
	void	Assign(const ::PixelSize & obj) override;
};
};

#endif