#ifndef  NEW_UNIFORM_RANGE_F_HPP
# define NEW_UNIFORM_RANGE_F_HPP

# include "Graphics/NewUniform/General/Compound.hpp"
# include "Graphics/NewUniform/Float.hpp"

struct RangeF;

namespace NewUniform
{
class RangeF : public NewUniform::Compound<::RangeF>
{
	private:
	NewUniform::Float	Min;
	NewUniform::Float	Len;
	NewUniform::Float	Max;

	public:
	RangeF(const std::string & name);

	public:
	void	Register(Shader::Base & shader, LocationLayout & layout) override;

	public:
	void	Assign(const ::RangeF & obj) override;
};
};

#endif