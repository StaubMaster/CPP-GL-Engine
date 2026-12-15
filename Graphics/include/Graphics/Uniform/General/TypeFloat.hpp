#ifndef  UNIFORM_TYPE_FLOAT_HPP
# define UNIFORM_TYPE_FLOAT_HPP

# include "Graphics/Uniform/General/Type.hpp"
# include "Graphics/Uniform/General/FloatLocationType.hpp"

namespace Uniform
{
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType>
class TypeFloat : public Type<ValueType>
{
	private:
	FloatLocationType<Size0, Size1, Count>	Location;

	public:
	~TypeFloat() = default;

	public:
	TypeFloat(std::string name, bool is_dynamic = false)
		: Type<ValueType>(name, is_dynamic)
		, Location(name)
	{ }
	TypeFloat(Layout & layout, std::string name, bool is_dynamic = false)
		: Type<ValueType>(layout, name, is_dynamic)
		, Location(name)
	{ }

	public:
	void	Locate(Shader::Base & shader) override
	{
		Location.Locate(shader);
	}

	public:
	void	Assign(const ValueType & data) override
	{
		Location.Assign((const float *)&data);
	}

	public:
	void	LogLine() const override
	{
		Location.LogLine();
	}
	void	NestedCount(unsigned int & total, unsigned int & valid) const override
	{
		Location.NestedCount(total, valid);
	}
};
};

#endif