#ifndef  UNIFORM_LINTER_HPP
# define UNIFORM_LINTER_HPP

# include "Graphics/Uniform/General/Compound.hpp"
# include "Graphics/Uniform/Float.hpp"

struct LInter;

namespace Uniform
{
class LInter : public Uniform::Compound<::LInter>
{
	private:
	Uniform::Float	T0;
	Uniform::Float	T1;

	public:
	LInter(std::string name, bool is_dynamic = false);
	LInter(Uniform::Layout & layout, std::string name, bool is_dynamic = false);

	public:
	void	Assign(const ::LInter & obj) override;

	public:
	void	NestedCount(unsigned int & total, unsigned int & valid) const override;
};
};

#endif