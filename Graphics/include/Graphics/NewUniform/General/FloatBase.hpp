#ifndef  NEW_UNIFORM_FLOAT_BASE_HPP
# define NEW_UNIFORM_FLOAT_BASE_HPP

# include "Graphics/NewUniform/General/Base.hpp"

# include <string>

# include "Generics/Container/Binary.hpp"

namespace NewUniform
{
class LocationFloat;
class FloatBase : public Base
{
	public:
	std::string		Name;
	public:
	Container::Binary<LocationFloat *>	Locations;
	public:
	void	Clear(LocationFloat & location);
	void	Clear(LocationFloat * location);
	public:
	void	Register(Shader::Base & shader, LocationLayout & layout) override;

	public:
	virtual ~FloatBase() = default;
	FloatBase() = delete;
	public:
	FloatBase(const std::string & name);

	public:
	virtual void	Assign(LocationFloat & location) const = 0;

	public:
	void	LogLine() override;
};
};

#endif