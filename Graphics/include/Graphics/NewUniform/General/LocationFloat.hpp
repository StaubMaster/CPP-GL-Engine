#ifndef  NEW_UNIFORM_LOCATION_FLOAT_HPP
# define NEW_UNIFORM_LOCATION_FLOAT_HPP

# include "Graphics/NewUniform/General/LocationBase.hpp"

# include "OpenGLTypes.hpp"

namespace NewUniform
{
class FloatBase;

class LocationFloat : public LocationBase
{
	public:
	FloatBase &				Uniform;
	GL::UniformLocation		Index = -1;

	public:
	virtual ~LocationFloat() = default;
	LocationFloat() = delete;
	public:
	LocationFloat(FloatBase & uniform, GL::UniformLocation index);

	public:
	void	Update() override;
	public:
	template<unsigned int Size0, unsigned int Size1>
	void	Assign(unsigned int count, const float * data);
	public:
	void	LogLine() override;
};
};

#endif