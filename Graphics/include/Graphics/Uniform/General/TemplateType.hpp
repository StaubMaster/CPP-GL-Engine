
#ifndef  UNIFORM_TEMPLATE_TYPE_HPP
# define UNIFORM_TEMPLATE_TYPE_HPP

# include "Graphics/Uniform/General/TemplateBase.hpp"

namespace Uniform
{
template <typename TypeData>
class TemplateType : public TemplateBase
{
	protected:
	virtual ~TemplateType() = default;
	TemplateType() = delete;

	protected:
	TemplateType(std::string name, bool is_dynamic);
	TemplateType(Layout & layout, std::string name, bool is_dynamic);

	public:
			void	Assign(const TypeData * data);
	virtual	void	Assign(const TypeData & data) = 0;

	public:
	void	Update() override;
};
};

#endif
