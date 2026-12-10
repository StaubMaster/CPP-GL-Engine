#include "Display/DisplaySize.hpp"
#include "Display/DisplayPosition.hpp"
#include "ValueType/Vector/F2.hpp"



DisplaySize::DisplaySize(const VectorF2 & windowSize, const VectorF2 & bufferSize)
	: Ratio(windowSize)
	, Window(PixelSize::FromFull(windowSize))
	, Buffer(PixelSize::FromFull(bufferSize))
{ }

void DisplaySize::Change(const VectorF2 & windowSize, const VectorF2 & bufferSize)
{
	Ratio.Change(windowSize);
	Window.ChangeFull(windowSize);
	Buffer.ChangeFull(bufferSize);
}



DisplayPosition DisplaySize::PosFromWindowFull(const VectorF2 & pos) const
{
	DisplayPosition display_pos;
	display_pos.Window = Window.PosFromFull(pos);
	display_pos.Normal = Window.Convert(display_pos.Window);
	display_pos.Buffer = Buffer.Convert(display_pos.Normal);
	return display_pos;
}
DisplayPosition DisplaySize::PosFromBufferFull(const VectorF2 & pos) const
{
	DisplayPosition display_pos;
	display_pos.Buffer = Buffer.PosFromFull(pos);
	display_pos.Normal = Buffer.Convert(display_pos.Buffer);
	display_pos.Window = Window.Convert(display_pos.Normal);
	return display_pos;
}
DisplayPosition DisplaySize::PosFromNormalAbs(const VectorF2 & pos) const
{
	DisplayPosition display_pos;
	display_pos.Normal = NormalPosition::FromAbs(pos);
	display_pos.Window = Window.Convert(display_pos.Normal);
	display_pos.Buffer = Buffer.Convert(display_pos.Normal);
	return display_pos;
}
DisplayPosition DisplaySize::PosFromNormalRel(const VectorF2 & pos) const
{
	DisplayPosition display_pos;
	display_pos.Normal = NormalPosition::FromRel(pos);
	display_pos.Window = Window.Convert(display_pos.Normal);
	display_pos.Buffer = Buffer.Convert(display_pos.Normal);
	return display_pos;
}
