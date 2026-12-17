#ifndef  NEW_UNIFORM_FLOAT_TYPE_HPP
# define NEW_UNIFORM_FLOAT_TYPE_HPP

# include "Graphics/NewUniform/General/FloatBase.hpp"

namespace NewUniform
{
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename DataType>
class FloatType : public FloatBase
{
	public:
	~FloatType() = default;
	FloatType() = delete;
	public:
	FloatType(const std::string & name);

	public:
	DataType	Data;
	public:
	const float *	ToData() const override;

	public:
	void	Assign(const DataType * data);
	void	Assign(const DataType & data);
};
};

#endif