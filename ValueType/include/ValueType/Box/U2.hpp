#ifndef  BOX_U_2_HPP
# define BOX_U_2_HPP

# include "ValueType/Vector/U2.hpp"

struct Bool2;

struct BoxI2;
struct BoxF2;

struct BoxU2
{
	VectorU2	Min;
	VectorU2	Max;

	VectorU2	Size() const;
	VectorU2	Center() const;

	~BoxU2() = default;
	BoxU2() = default;
	BoxU2(const BoxU2 & other) = default;
	BoxU2 & operator=(const BoxU2 & other) = default;

	BoxU2(const VectorU2 & min, const VectorU2 & max);

	BoxI2	ToI() const;
	BoxF2	ToF() const;
	
	static BoxU2	InverseLimit();

	void	Consider(const VectorU2 & vec);
	void	Consider(const BoxU2 & box);

	VectorU2	Clamp(const VectorU2 & vec) const;
	VectorU2	Modulate(const VectorU2 & vec) const;

	Bool2	IsNormal() const;
	BoxU2	Normalize() const;

	Bool2	ContainsEdge(const VectorU2 & vec) const;
	Bool2	ContainsInclusive(const VectorU2 & vec) const;
	Bool2	ContainsExclusive(const VectorU2 & vec) const;
	Bool2	IntersectsInclusive(const BoxU2 & box) const;
	Bool2	IntersectsExclusive(const BoxU2 & box) const;
	BoxU2	OuterBox(const BoxU2 & other) const;
	BoxU2	InnerBox(const BoxU2 & other) const;
};

#endif