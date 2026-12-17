#ifndef  NEW_UNIFORM_ASPECT_RATIO_HPP
# define NEW_UNIFORM_ASPECT_RATIO_HPP

# include "Graphics/NewUniform/General/Compound.hpp"
# include "Graphics/NewUniform/VectorF2.hpp"

struct AspectRatio;

namespace NewUniform
{
class AspectRatio : public NewUniform::Compound<::AspectRatio>
{
	private:
	NewUniform::VectorF2	Value;

	public:
	AspectRatio(const std::string & name);

	public:
	void	Register(Shader::Base & shader, LocationLayout & layout) override;

	public:
	void	Assign(const ::AspectRatio & obj) override;
};
};

#endif