#include "Display/DisplayPosition.hpp"
#include "Display/DisplaySize.hpp"



VectorF2 DisplayPosition::ToNormalRel(const DisplaySize & size) const
{
	return VectorF2(
		+Normal.Rel.X / size.Ratio.Value.X,
		-Normal.Rel.Y / size.Ratio.Value.Y
	);
}
