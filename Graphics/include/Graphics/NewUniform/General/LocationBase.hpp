#ifndef  NEW_UNIFORM_LOCATION_BASE_HPP
# define NEW_UNIFORM_LOCATION_BASE_HPP

namespace NewUniform
{
class LocationBase
{
	public:
	virtual ~LocationBase() = default;
	LocationBase() = default;

	public:
	virtual void	Update() = 0;

	public:
	virtual void	LogLine() = 0;
};
};

#endif