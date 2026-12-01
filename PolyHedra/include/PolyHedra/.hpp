#ifndef  POLYHEDRA_HPP
# define POLYHEDRA_HPP

# include "PolyHedra/Flesh.hpp"
# include "PolyHedra/Skin.hpp"

struct Trans3D;

# include <string>

class PolyHedra // rename to PolyHedraData ?
{
	public:
	PolyHedraFlesh		Flesh;
	PolyHedraSkin		Skin;

	public:
	void	Combine(const PolyHedra & other);
	void	Combine(const PolyHedra & other, const Trans3D & trans);

	public:
	bool	IsAutomatic = false; // this refers to the File. put in PolyHedraEntry ?

	public:
	std::string		ToInfo() const; // put in Manager::Entry ?

	public:
	~PolyHedra() = default;
	PolyHedra() = default;
	PolyHedra(const PolyHedra & other) = delete;
	PolyHedra & operator=(const PolyHedra & other) = delete;
};

#endif