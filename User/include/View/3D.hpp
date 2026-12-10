#ifndef  VIEW_3D_HPP
# define VIEW_3D_HPP

# include "ValueType/Trans/3D.hpp"
# include "ValueType/Depth.hpp"
# include "ValueType/Ray/F3.hpp"
# include "ValueType/Matrix/4x4.hpp"

// Nothing here needs to be optimized, since this gets done once per Frame ?
struct View3D // move to Display ?
{
	Trans3D		Trans;
	VectorF3	Offset;

	RayF3	Ray;
	void	RayUpdate(const VectorF2 & cursor);

	::Depth	Depth;
	Angle	FOV; // seperate X Y

	// DisplaySize
	// ViewRay depends on CursorPosition in WindowSize

	Matrix4x4	Matrix;
	void		MatrixUpdate();



	~View3D() = default;
	View3D() = default;
	View3D(const View3D & other) = default;
	View3D & operator=(const View3D & other) = default;



	/* decide this internally
		maybe have a Normal Vector
		View tries to stay flat to the Normal
		if Normal is (0 0 0), then do Relative
	*/
	void	ChangeRelative(const Trans3D & trans);
	void	ChangeAbsoluteFlatY(const Trans3D & trans);



	// Projecting needs DisplaySize
	//VectorF3	Project(const VectorF3 & vec) const;



	//VectorF3	forward(VectorF3 p) const;
	//VectorF3	reverse(VectorF3 p) const;
};

#endif