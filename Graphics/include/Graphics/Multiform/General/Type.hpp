#ifndef  MULTIFORM_TYPE_HPP
# define MULTIFORM_TYPE_HPP

# include "Graphics/Multiform/General/Base.hpp"

# include "Graphics/Uniform/General/Type.hpp"

# include "Graphics/Shader/Base.hpp"

namespace Multiform
{
template <typename TypeData>
class Type : public Base
{
	public:
	TypeData	Data;

	public:
	virtual ~Type() = default;
	Type() = delete;

	public:
	Type(std::string name)
		: Base(name)
	{ }

	public:
	void	Assign(Uniform::Base & uniform_base) override
	{
		Uniform::Type<TypeData> * uniform_type = dynamic_cast<Uniform::Type<TypeData> *>(&uniform_base);
		if (uniform_type != nullptr)
		{
			uniform_type -> Assign(Data);
		}
	}
	void	Assign(Uniform::Base & uniform, Shader::Base & shader) override
	{
		(void)uniform;
		(void)shader;
	}

	public:
	void	Assign(const TypeData & data)
	{
		Data = data;
		DataChanged();
	}
};
};

#endif