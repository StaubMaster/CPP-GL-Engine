#ifndef  NEW_UNIFORM_DEPTH_HPP
# define NEW_UNIFORM_DEPTH_HPP

# include "Graphics/NewUniform/General/Compound.hpp"
# include "Graphics/NewUniform/DepthFactors.hpp"
# include "Graphics/NewUniform/RangeF.hpp"
# include "Graphics/NewUniform/ColorF4.hpp"

struct Depth;

namespace NewUniform
{
class Depth : public NewUniform::Compound<::Depth>
{
	private:
	NewUniform::DepthFactors	Factors;
	NewUniform::RangeF			Range;
	NewUniform::ColorF4			Color;

	public:
	Depth(const std::string & name);

	public:
	void	Register(Shader::Base & shader, LocationLayout & layout) override;

	public:
	void	Assign(const ::Depth & obj) override;
};
};

#endif