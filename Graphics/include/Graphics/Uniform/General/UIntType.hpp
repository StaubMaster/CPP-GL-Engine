#ifndef  UNIFORM_UINT_TYPE_HPP
# define UNIFORM_UINT_TYPE_HPP

# include "Graphics/Uniform/General/TemplateType.hpp"
# include "Graphics/Uniform/General/UIntLocation.hpp"

namespace Uniform
{
template <unsigned int Size0, unsigned int Size1, unsigned int Count, typename ValueType>
class UIntType : public TemplateType<ValueType>
{
	private:
	UIntLocation	Location;

	public:
	~UIntType() = default;
	UIntType() = delete;
	public:
	UIntType(std::string name, bool is_dynamic = false);
	UIntType(Layout & layout, std::string name, bool is_dynamic = false);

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