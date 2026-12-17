#ifndef  NEW_UNIFORM_LAYOUT_HPP
# define NEW_UNIFORM_LAYOUT_HPP

# include "Generics/Container/Binary.hpp"

namespace Shader { class Base; };

namespace NewUniform
{
class Base;
class LocationLayout;
class Layout
{
	public:
	Container::Binary<Base *>	Uniforms;

	public:
	void	Register(Base & uniform);
	void	Register(Base * uniform);

	public:
	void	Register(Shader::Base & shader, LocationLayout & layout);
	void	Register(Shader::Base & shader, LocationLayout * layout);

	public:
	void	LogInfo();
};
};

#endif