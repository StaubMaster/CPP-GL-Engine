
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
	Type(std::string name, bool is_dynamic)
		: Base(name, is_dynamic)
	{ }
	Type(Layout & layout, std::string name, bool is_dynamic)
		: Base(layout, name, is_dynamic)
	{ }

	public:
	virtual void	Locate(Shader::Base & shader) override
	{
		(void)shader;
	}

	public:
	void	Assign(const TypeData * data)
	{
		if (data != nullptr)
		{
			Assign(*data);
		}
	}
	virtual void	Assign(const TypeData & data) = 0;
};
};

#endif
