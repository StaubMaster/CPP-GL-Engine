#ifndef  DISPLAY_DISPLAY_SIZE_HPP
# define DISPLAY_DISPLAY_SIZE_HPP

# include "AspectRatio.hpp"
# include "PixelSize.hpp"

struct DisplayPosition;

struct DisplaySize
{
	AspectRatio	Ratio;
	PixelSize	Window;
	PixelSize	Buffer;
	//VectorF2	Scale; // Window vs Buffer

	~DisplaySize() = default;
	DisplaySize() = default;
	DisplaySize(const DisplaySize & other) = default;
	DisplaySize & operator=(const DisplaySize & other) = default;

	DisplaySize(const VectorF2 & windowSize, const VectorF2 & bufferSize);
	void	Change(const VectorF2 & windowSize, const VectorF2 & bufferSize);

	DisplayPosition		PosFromWindowFull(const VectorF2 & pos) const;
	DisplayPosition		PosFromBufferFull(const VectorF2 & pos) const;
	DisplayPosition		PosFromNormalRel(const VectorF2 & pos) const;
	DisplayPosition		PosFromNormalAbs(const VectorF2 & pos) const;
};

#endif