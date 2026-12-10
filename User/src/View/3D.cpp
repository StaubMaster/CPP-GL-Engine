#include "View/3D.hpp"

#include "ValueType/Vector/F2.hpp"



void View3D::RayUpdate(const VectorF2 & cursor)
{
	float fov_factor = 1.0f / (FOV / 2.0f).Tan();
	Ray.Pos = Trans.Position;
	Ray.Dir = Trans.Rotation.forward(
		VectorF3(
			cursor.X * fov_factor,
			cursor.Y * fov_factor,
			1)
		);
}



void View3D::MatrixUpdate()
{
	//Trans3D trans = Trans;
	//trans.Position -= trans.Rotation.forward(Offset);
	//Matrix = Matrix4x4::TransformReverse(trans);

	Matrix = Matrix4x4::TransformReverse(
		Trans3D(Trans.Position - Trans.Rotation.forward(Offset), Trans.Rotation)
	);
}



void View3D::ChangeRelative(const Trans3D & trans)
{
	Trans.Position += Trans.Rotation.forward(trans.Position);
	Trans.Rotation = Trans.Rotation.reverse(trans.Rotation);
}
void View3D::ChangeAbsoluteFlatY(const Trans3D & trans)
{
	EulerAngle3D e(Angle(), Angle(), Trans.Rotation.Y2);
	Trans.Position += e.forward(trans.Position);
	Trans.Rotation += trans.Rotation;
	Trans.Rotation.X1.clampPI();
}



//VectorF3 View3D::forward(VectorF3 p) const { }
//VectorF3 View3D::reverse(VectorF3 p) const { }
