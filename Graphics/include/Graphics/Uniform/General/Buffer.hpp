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
	GL::BlockIndex	Index = 0xFFFFFFFF;

	public:
	Buffer(std::string name, bool is_dynamic = false);
	Buffer(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Locate(Shader::Base & shader) override;

	public:
	void	Assign(const ShaderBlockBinding & data) override;

	public:
	//void	LogInfo() const override;
	void	LogLine() const override;
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif