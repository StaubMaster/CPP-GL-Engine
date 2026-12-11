#ifndef  UNIFORM_BASE_UINT_N_HPP
# define UNIFORM_BASE_UINT_N_HPP

# include "Graphics/Uniform/General/Type.hpp"

# include "OpenGLTypes.hpp"

namespace Uniform
{
class BaseUInt : public Uniform::Type<unsigned int>
{
	public:
	GL::UniformLocation		Index;

	protected:
	virtual ~BaseUInt() = default;

	protected:
	BaseUInt(std::string name, bool is_dynamic);
	BaseUInt(Uniform::Layout & layout, std::string name, bool is_dynamic);

	public:
	void	Locate(Shader::Base & shader) override;

	public:
	//void			PutVoid(const void * val) override;
	//virtual void	PutData(const unsigned int * val) = 0;

	public:
	void	LogInfo(bool self = true) const override;
};
};

#endif