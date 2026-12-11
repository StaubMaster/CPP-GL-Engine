#ifndef  UNIFORM_BASE_FLOAT_HPP
# define UNIFORM_BASE_FLOAT_HPP

# include "Graphics/Uniform/General/Type.hpp"

# include "OpenGLTypes.hpp"

namespace Uniform
{
class BaseFloat : public Uniform::Type<float>
{
	public:
	GL::UniformLocation		Index;

	protected:
	virtual ~BaseFloat() = default;

	protected:
	BaseFloat(std::string name, bool is_dynamic);
	BaseFloat(Uniform::Layout & layout, std::string name, bool is_dynamic);

	public:
	void	Locate(Shader::Base & shader) override;

	public:
	void	LogInfo(bool self = true) const override;};
};

#endif