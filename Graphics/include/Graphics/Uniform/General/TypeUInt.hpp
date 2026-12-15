#ifndef  UNIFORM_TYPE_UINT_HPP
# define UNIFORM_TYPE_UINT_HPP

# include "Graphics/Uniform/General/Type.hpp"
# include "Graphics/Uniform/General/UIntLocationType.hpp"

namespace Uniform
{
template<unsigned int Size0, unsigned int Size1> void UIntNFunc(unsigned int Index, unsigned int Count, const unsigned int * val);

template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType>
class TypeUInt : public Type<ValueType>
{
	private:
	UIntLocationType<Size0, Size1, Count>	Location;

	public:
	~TypeUInt() = default;

	public:
	TypeUInt(std::string name, bool is_dynamic = false)
		: Type<ValueType>(name, is_dynamic)
		, Location(name)
	{ }
	TypeUInt(Layout & layout, std::string name, bool is_dynamic = false)
		: Type<ValueType>(layout, name, is_dynamic)
		, Location(name)
	{ }

	public:
	void	Locate(Shader::Base & shader) override
	{
		Location.Locate(shader);
	}

	public:
	void	Put(const ValueType & data) override
	{
		Location.Put((const unsigned int *)&data);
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