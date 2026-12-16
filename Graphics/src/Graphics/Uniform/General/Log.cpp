#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

#include "Graphics/Uniform/General/TemplateBase.hpp"
#include "Graphics/Uniform/General/FloatLocation.hpp"
#include "Graphics/Uniform/General/UIntLocation.hpp"
#include "Graphics/Uniform/General/Buffer.hpp"
#include "Graphics/Uniform/General/Layout.hpp"



void Uniform::TemplateBase::LogLine() const
{
	//Debug::Log << Debug::Tabs << '"' << (Name) << '"' << '\n';
	Debug::Log << Debug::Tabs << '"' << (Name) << '"';
	Debug::Log << ':';
	unsigned int value = 0;
	unsigned int total = 0;
	NestedCount(total, value);
	Debug::Log << '(';
	Debug::Log << value;
	Debug::Log << '/';
	Debug::Log << total;
	Debug::Log << ')';
	Debug::Log << '\n';
}

void Uniform::FloatLocation::LogLine() const
{
	Debug::Log << Debug::Tabs << '"' << (Name) << '"';
	Debug::Log << ':';
	if (Index == -1)
	{
		Debug::Log << '!';
	}
	else
	{
		Debug::Log << Index;
	}
	Debug::Log << '\n';
}

void Uniform::UIntLocation::LogLine() const
{
	Debug::Log << Debug::Tabs << '"' << (Name) << '"';
	Debug::Log << ':';
	if (Index == -1)
	{
		Debug::Log << '!';
	}
	else
	{
		Debug::Log << Index;
	}
	Debug::Log << '\n';
}

void Uniform::Buffer::LogLine() const
{
	Debug::Log << Debug::Tabs << '"' << (Name) << '"';
	Debug::Log << ':';
	if (Index == GL_INVALID_INDEX)
	{
		Debug::Log << '!';
	}
	else
	{
		Debug::Log << Index;
	}
	Debug::Log << '\n';
}

void Uniform::Layout::LogInfo() const
{
	Debug::Log << Debug::Tabs << "Uniform::Layout\n";
	Debug::Log << Debug::Tabs << "{\n";
	Debug::Log << Debug::TabInc;
	Debug::Log << Debug::Tabs << "Uniforms[" << Uniforms.Count() << "]\n";
	Debug::Log << Debug::Tabs << "[\n";
	Debug::Log << Debug::TabInc;
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniforms[i] -> LogLine();
	}
	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "]\n";
	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "}\n";
}
void Uniform::Layout::LogLine() const
{
	Debug::Log << "Uniform::Layout ";
	Debug::Log << "{ ";
	Debug::Log << "Uniforms[" << Uniforms.Count() << "] ";
	Debug::Log << "}";
}
