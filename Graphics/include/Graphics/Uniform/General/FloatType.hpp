#ifndef  UNIFORM_FLOAT_TYPE_HPP
# define UNIFORM_FLOAT_TYPE_HPP

# include "Graphics/Uniform/General/TemplateType.hpp"
# include "Graphics/Uniform/General/FloatLocation.hpp"

namespace Uniform
{
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType>
class FloatType : public TemplateType<ValueType>
{
	private:
	FloatLocation	Location;

	public:
	~FloatType() = default;
	FloatType() = delete;
	public:
	FloatType(std::string name, bool is_dynamic = false);
	FloatType(Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Forget() override;
	void	Locate(Shader::Base & shader) override;

	public:
	void	Assign(const ValueType & data) override;

	public:
	void	LogLine() const override;
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif