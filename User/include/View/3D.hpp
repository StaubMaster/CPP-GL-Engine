#ifndef  VIEW_3D_HPP
# define VIEW_3D_HPP

# include "ValueType/Trans/3D.hpp"
# include "ValueType/Depth.hpp"
# include "ValueType/Ray/F3.hpp"
# include "ValueType/Matrix/4x4.hpp"

struct View3D // move to Display ?
{
	Trans3D	Trans;
	RayF3	Ray;

	::Depth	Depth;
	Angle	FOV;	//make a VectorF2 for different X and Y angle ?

	// DisplaySize
	// ViewRay depends on CursorPosition in WindowSize

	Matrix4x4	Matrix;



	~View3D() = default;
	View3D() = default;
	View3D(const View3D & other) = default;
	View3D & operator=(const View3D & other) = default;

	static View3D	Default();



	/* decide this internally
		maybe have a Normal Vector
		View tries to stay flat to the Normal
		if Normal is (0 0 0), then do Relative
	*/
	void	ChangeRelative(const Trans3D & trans);
	void	ChangeAbsoluteFlatY(const Trans3D & trans);



	//VectorF3	Project(const VectorF3 & vec) const;



	//VectorF3	forward(VectorF3 p) const;
	//VectorF3	reverse(VectorF3 p) const;
};

#endif