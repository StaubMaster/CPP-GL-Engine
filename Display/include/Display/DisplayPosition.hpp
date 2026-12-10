#ifndef  DISPLAY_DISPLAY_POSITION_HPP
# define DISPLAY_DISPLAY_POSITION_HPP

# include "NormalPosition.hpp"
# include "PixelPosition.hpp"

struct DisplaySize;

// allways from Bottom Right
struct DisplayPosition
{
	NormalPosition	Normal;
	PixelPosition	Window;
	PixelPosition	Buffer;

	~DisplayPosition() = default;
	DisplayPosition() = default;
	DisplayPosition(const DisplayPosition & other) = default;
	DisplayPosition & operator=(const DisplayPosition & other) = default;

	VectorF2	ToNormalRel(const DisplaySize & size) const;
};

#endif