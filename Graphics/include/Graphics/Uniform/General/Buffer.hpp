#ifndef  UNIFORM_BUFFER_HPP
# define UNIFORM_BUFFER_HPP

# include "Graphics/Uniform/General/TemplateType.hpp"

struct DisplaySize;

namespace Uniform
{
class Buffer : public TemplateType<GL::BlockBinding>
{
	public:
	GL::BlockIndex	Index = 0xFFFFFFFF;
	Shader::Base *	Shader = nullptr;

	public:
	Buffer(std::string name, bool is_dynamic = false);
	Buffer(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Forget() override;
	void	Locate(Shader::Base & shader) override;

	public:
	void	Assign(const GL::BlockBinding & data) override;

	public:
	//void	LogInfo() const override;
	void	LogLine() const override;
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif