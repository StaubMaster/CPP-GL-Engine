#ifndef  MULTIFORM_TYPE_HPP
# define MULTIFORM_TYPE_HPP

# include "Graphics/Multiform/General/Base.hpp"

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
	Type(std::string name);

	//public:
	//void	Assign(Uniform::Base & uniform) override;
	//void	Assign(Uniform::Base & uniform, Shader::Base & shader) override;

	public:
	void	Assign(const TypeData & data);
};
};

#endif