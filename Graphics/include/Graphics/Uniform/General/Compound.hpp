
#ifndef  UNIFORM_COMPOUND_HPP
# define UNIFORM_COMPOUND_HPP

# include "Graphics/Uniform/General/TemplateType.hpp"

namespace Uniform
{
template <typename ValueType>
class Compound : public TemplateType<ValueType>
{
	protected:
	virtual ~Compound() = default;
	Compound() = delete;

	protected:
	Compound(std::string name, bool is_dynamic);
	Compound(Layout & layout, std::string name, bool is_dynamic);

	public:
	virtual	void	Forget() override;
	virtual	void	Locate(Shader::Base & shader) override;

	public:
	void	Update() override;
};
};

#endif
