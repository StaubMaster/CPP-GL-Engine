#ifndef  NEW_UNIFORM_LOCATION_BUFFER_HPP
# define NEW_UNIFORM_LOCATION_BUFFER_HPP

# include "Graphics/NewUniform/General/LocationBase.hpp"

# include "OpenGLTypes.hpp"

namespace Shader { class Base; };

namespace NewUniform
{
class Buffer;

class LocationBuffer : public LocationBase
{
	public:
	Buffer &				Uniform;
	GL::BlockIndex			Index = 0xFFFFFFFF;
	Shader::Base &			Shader;

	public:
	virtual ~LocationBuffer() = default;
	LocationBuffer() = delete;
	public:
	LocationBuffer(Buffer & uniform, GL::BlockIndex index, Shader::Base & shader);

	public:
	void	Update() override;
	public:
	void	LogLine() override;
};
};

#endif