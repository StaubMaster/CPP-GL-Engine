#ifndef  UNIFORM_LAYOUT_HPP
# define UNIFORM_LAYOUT_HPP

# include "Generics/Container/Binary.hpp"

# include "OpenGLEnums.hpp"

namespace Shader { class Base; };
namespace Multiform { class Base; };

namespace Uniform
{
class TemplateBase;
class Buffer;
class Layout
{
	private:
	Container::Binary<TemplateBase *>	Uniforms;
	void	mDelete();
	public:
	bool	IsDynamic = false; // delete with Shader
	public:
	void	Clear();
	void	Register(TemplateBase & uniform);
	void	Register(TemplateBase * uniform);

	private:
	::Shader::Base *	Shader = nullptr;
	public:
	void	AssignShader(::Shader::Base & shader);
	void	AssignShader(::Shader::Base * shader);

	public:
	virtual ~Layout();
	Layout() = default;
	Layout(const Layout & other) = default;
	Layout & operator=(const Layout & other) = delete;
	public:
	Layout(Shader::Base & shader);

	public:
	bool	IsBound() const;
	void	Bind();

	public:
	void			Locate();
	TemplateBase *	Find(const std::string & name) const;

	public:
	void	Update();



	public:
	void	LogInfo() const;
	void	LogLine() const;
};
};

#endif