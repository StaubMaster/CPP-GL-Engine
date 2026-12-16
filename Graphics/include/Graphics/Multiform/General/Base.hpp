#ifndef  MULTIFORM_BASE_HPP
# define MULTIFORM_BASE_HPP

# include <string>

# include "Generics/Container/Binary.hpp"

namespace Shader { class Base; };
namespace Uniform { class Layout; class TemplateBase; };

namespace Multiform
{
class Layout;
class Base
{
	public:
	std::string		Name;
	Container::Binary<Uniform::TemplateBase *>	Uniforms;

	protected:
	virtual ~Base() = default;

	private:
	Base() = delete;
	Base(const Base & other) = delete;
	Base & operator=(const Base & other) = delete;

	protected:
	Base(std::string name);
	//Base(Layout & layout, std::string name);

	public:
	void	Clear();
	void	ClearUniform(Uniform::TemplateBase * uniform);

	public:
	void	Register(Uniform::Layout & layout);
	void	Register(Uniform::Layout * layout);

	//public:
	//virtual void	Assign(Uniform::Base & uniform) = 0;
	//virtual void	Assign(Uniform::Base & uniform, Shader::Base & shader) = 0;

	public:
	void	DataChanged();

	public:
	void	LogInfo() const;
};
};

#endif