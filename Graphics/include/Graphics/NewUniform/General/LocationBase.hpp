#ifndef  NEW_UNIFORM_LOCATION_BASE_HPP
# define NEW_UNIFORM_LOCATION_BASE_HPP

namespace Shader { class Base; };

/* should Locations exist when not known ?
Base should look for Name in Shader

so FloatBase should look for Name
if Index is found, create new LocationFloat with the Index

Shader Uniform Clear Function
deletes all Locations
if Location is deleted, remove Location from Uniform
*/

namespace NewUniform
{
class LocationBase
{
	public:
	~LocationBase() = default;
	LocationBase() = default;

	public:
	virtual void	Forget() = 0;
	virtual void	Locate(Shader::Base & shader) = 0;
};
};

#endif