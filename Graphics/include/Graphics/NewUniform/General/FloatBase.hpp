#ifndef  NEW_UNIFORM_FLOAT_BASE_HPP
# define NEW_UNIFORM_FLOAT_BASE_HPP

# include "Graphics/NewUniform/General/Base.hpp"

# include "Generics/Container/Binary.hpp"

namespace NewUniform
{
class LocationFloat;
class FloatBase : public Base
{
	public:
	Container::Binary<LocationFloat *>	Locations;
	public:
	void	Insert(LocationFloat & location);
	void	Remove(LocationFloat & location);



	public:
	~FloatBase() = default;
	FloatBase() = delete;
	public:
	FloatBase(const std::string & name);

	public:
	virtual const float *	ToData() const = 0;
};
};

#endif