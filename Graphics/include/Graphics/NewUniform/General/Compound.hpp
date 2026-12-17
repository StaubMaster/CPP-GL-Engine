#ifndef  NEW_UNIFORM_COMPOUND_HPP
# define NEW_UNIFORM_COMPOUND_HPP

# include "Graphics/NewUniform/General/Base.hpp"

namespace NewUniform
{
template <typename DataType>
class Compound : public Base
{
	public:
	~Compound() = default;
	Compound() = default;

	public:
	virtual void	Assign(const DataType & data) = 0;

	public:
	void	LogLine() override;
};
};

#endif