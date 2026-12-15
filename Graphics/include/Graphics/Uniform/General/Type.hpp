
#ifndef  UNIFORM_TYPE_HPP
# define UNIFORM_TYPE_HPP

# include "Graphics/Uniform/General/Base.hpp"

namespace Uniform
{
template <typename TypeData>
class Type : public Base
{
	protected:
	virtual ~Type() = default;
	Type() = delete;

	protected:
	Type(std::string name, bool is_dynamic);
	Type(Layout & layout, std::string name, bool is_dynamic);

	public:
	virtual	void	Forget() override;
	virtual	void	Locate(Shader::Base & shader) override;

	public:
			void	Assign(const TypeData * data);
	virtual	void	Assign(const TypeData & data) = 0;

	public:
	void	UpdateData() override;
	//void	UpdateData(Shader::Base & shader) override;
};
};

#endif
