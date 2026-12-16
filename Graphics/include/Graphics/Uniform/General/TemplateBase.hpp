#ifndef  UNIFORM_TEMPLATE_BASE_HPP
# define UNIFORM_TEMPLATE_BASE_HPP

# include <string>

# include "OpenGLTypes.hpp"

namespace Shader { class Base; };
namespace Multiform { class Base; };

namespace Uniform
{
class Layout;
class TemplateBase
{
	public:
	std::string			Name;
	Multiform::Base *	Multiform = nullptr;
	bool				IsDynamic = false; // delete with Layout
	// Muliform should never be set to null, as long as Uniform is part of the Multiform
	// have a seperate Flag to indicate that there is new Data

	public:
	virtual ~TemplateBase();
	TemplateBase() = delete;
	TemplateBase(const TemplateBase & other) = delete;
	TemplateBase & operator=(const TemplateBase & other) = delete;

	protected:
	TemplateBase(std::string name, bool is_dynamic);
	TemplateBase(Layout & layout, std::string name, bool is_dynamic);

	public:
	virtual void	Forget() = 0;
	virtual void	Locate(Shader::Base & shader) = 0;

	public:
	virtual void	Update() = 0;

	public:
	//virtual void	LogInfo() const;
	virtual void	LogLine() const;
	virtual void	NestedCount(unsigned int & total, unsigned int & valid) const = 0;
};
};

#endif