#ifndef  UNIFORM_BUFFER_HPP
# define UNIFORM_BUFFER_HPP

# include "Graphics/Uniform/General/Type.hpp"

struct DisplaySize;

struct ShaderBlockBinding;

namespace Uniform
{
class Buffer : public Type<ShaderBlockBinding>
{
	public:
	GL::BlockIndex	Index;

	public:
	Buffer(std::string name, bool is_dynamic = false);
	Buffer(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Locate(Shader::Base & shader) override;

	public:
	void	Put(const ShaderBlockBinding & data) override;

	public:
	void	LogInfo(bool self = true) const override;
};
};

#endif