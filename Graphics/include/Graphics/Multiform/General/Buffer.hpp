#ifndef  MULTIFORM_BUFFER_HPP
# define MULTIFORM_BUFFER_HPP

//# include "Graphics/Multiform/General/Base.hpp"
# include "Graphics/Multiform/General/Type.hpp"

# include "OpenGLTypes.hpp"

namespace Multiform
{
typedef Type<GL::BlockBinding> Buffer;
/*class Buffer : public Base
{
	public:
	GL::BlockBinding	Binding = 0;

	public:
	~Buffer() = default;
	Buffer() = delete;

	Buffer(std::string name);

	//public:
	//void	Assign(Uniform::Base & uniform) override;
	//void	Assign(Uniform::Base & uniform, Shader::Base & shader) override;

	public:
	void	ChangeData(GL::BlockBinding binding);
};*/
};

#endif