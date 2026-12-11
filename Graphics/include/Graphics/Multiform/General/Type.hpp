#ifndef  MULTIFORM_TYPE_HPP
# define MULTIFORM_TYPE_HPP

# include "Graphics/Multiform/General/Base.hpp"

//# include "Graphics/Uniform/General/Base.hpp"
# include "Graphics/Uniform/General/Type.hpp"
//# include "Graphics/Uniform/General/Layout.hpp"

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
	void	PutData(Uniform::Base & uniform) override
	{
		Uniform::Type<TypeData> * uniform_type = dynamic_cast<Uniform::Type<TypeData> *>(&uniform);
		if (uniform_type != nullptr)
		{
			//uniform_type -> PutData(Data);
			uniform_type -> Put(Data);
		}
		//uniform.PutVoid(&Data);
		//uniform.Multiform = nullptr;
	}
	void	PutData(Uniform::Base & uniform, Shader::Base & shader) override
	{
		(void)uniform;
		(void)shader;
	}

	public:
	void	ChangeData(const TypeData & data)
	{
		Data = data;
		DataChanged();
	}
};
};

#endif