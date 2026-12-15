#ifndef  MULTIFORM_LAYOUT_HPP
# define MULTIFORM_LAYOUT_HPP

# include "Generics/Container/Binary.hpp"

namespace Uniform
{
	class Base;
	class Layout;
};

namespace Multiform
{
class Base;
class Layout
{
	private:
	Container::Binary<::Multiform::Base *>	List;

	public:
	virtual ~Layout() = default;
	Layout() = default;
	Layout(const Layout & other) = delete;
	Layout & operator=(const Layout & other) = delete;

	public:
	void	Register(Uniform::Layout & layout) const;
	void	Register(Uniform::Layout * layout) const;
	void	Register(Container::Array<Uniform::Layout *> & layouts) const;

	public:
	void	Register(Multiform::Base & item);
	void	Register(Multiform::Base * item);

	public:
	void	LogInfo() const;
};
};
	
#endif