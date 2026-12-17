#include "Graphics/NewUniform/General/Compound.hpp"



#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

template <typename DataType> void NewUniform::Compound<DataType>::LogLine()
{
	Debug::Log << Debug::Tabs << "{Compound}";
	Debug::Log << '\n';
}
