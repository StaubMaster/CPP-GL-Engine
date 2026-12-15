#ifndef  UNIFORM_BASE_HPP
# define UNIFORM_BASE_HPP

# include <string>

# include "OpenGLTypes.hpp"

namespace Shader { class Base; };
namespace Multiform { class Base; };

namespace Uniform
{
class Layout;
class Base
{
	public:
	std::string			Name;
	Multiform::Base *	Multiform = nullptr;
	bool				IsDynamic = false; // delete with Layout

	public:
	virtual ~Base();
	Base() = delete;
	Base(const Base & other) = delete;
	Base & operator=(const Base & other) = delete;

	protected:
	Base(std::string name, bool is_dynamic);
	Base(Layout & layout, std::string name, bool is_dynamic);

	public:
	virtual void	Forget() = 0;
	virtual void	Locate(Shader::Base & shader) = 0;

	public:
	virtual void	UpdateData() = 0;
	//virtual void	UpdateData(Shader::Base & shader) = 0;

	public:
	//virtual void	LogInfo() const;
	virtual void	LogLine() const;
	virtual void	NestedCount(unsigned int & total, unsigned int & valid) const = 0;
};
};

#endif