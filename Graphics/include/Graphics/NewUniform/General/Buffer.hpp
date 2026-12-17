#ifndef  NEW_UNIFORM_BUFFER_HPP
# define NEW_UNIFORM_BUFFER_HPP

# include "Graphics/NewUniform/General/Base.hpp"

# include <string>

# include "Generics/Container/Binary.hpp"

# include "OpenGLTypes.hpp"

namespace NewUniform
{
class LocationBuffer;
class Buffer : public Base
{
	public:
	std::string		Name;
	public:
	Container::Binary<LocationBuffer *>	Locations;

	public:
	void	Register(Shader::Base & shader, LocationLayout & layout) override;

	public:
	virtual ~Buffer() = default;
	Buffer() = delete;
	public:
	Buffer(const std::string & name);

	public:
	GL::BlockBinding	Binding = 0xFFFFFFFF;
	public:
	void	Assign(const GL::BlockBinding & binding);

	public:
	void	LogLine() override;
};
};

#endif