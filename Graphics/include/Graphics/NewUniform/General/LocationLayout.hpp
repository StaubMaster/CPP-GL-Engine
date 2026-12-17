#ifndef  NEW_UNIFORM_LOCATION_LAYOUT_HPP
# define NEW_UNIFORM_LOCATION_LAYOUT_HPP

# include "Generics/Container/Binary.hpp"

namespace NewUniform
{
class LocationBase;
class LocationLayout
{
	public:
	Container::Binary<LocationBase *>	Locations;

	public:
	void	Insert(LocationBase * location);
	public:
	void	Remove(LocationBase * location);

	public:
	void	Update();

	public:
	void	LogInfo();
};
};

#endif