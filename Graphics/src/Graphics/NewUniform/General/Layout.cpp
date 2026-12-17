#include "Graphics/NewUniform/General/Layout.hpp"
#include "Graphics/NewUniform/General/LocationLayout.hpp"
#include "Graphics/NewUniform/General/Base.hpp"



void NewUniform::Layout::Register(Base & uniform)
{
	Uniforms.Insert(&uniform);
}
void NewUniform::Layout::Register(Base * uniform)
{
	if (uniform != nullptr)
	{
		Register(*uniform);
	}
}



void NewUniform::Layout::Register(Shader::Base & shader, LocationLayout & layout)
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniforms[i] -> Register(shader, layout);
	}
}
void NewUniform::Layout::Register(Shader::Base & shader, LocationLayout * layout)
{
	if (layout != nullptr)
	{
		Register(shader, *layout);
	}
}



#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

void NewUniform::Layout::LogInfo()
{
	Debug::Log << Debug::Tabs << "NewUniform::Layout\n";
	Debug::Log << Debug::Tabs << "{\n";
	Debug::Log << Debug::TabInc;

	Debug::Log << Debug::Tabs << "Uniforms" << '[' << Uniforms.Count() << ']' << '\n';
	Debug::Log << Debug::Tabs << "[\n";
	Debug::Log << Debug::TabInc;

	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Base * uniform = Uniforms[i];
		if (uniform != nullptr)
		{
			uniform -> LogLine();
		}
		else
		{
			Debug::Log << Debug::Tabs << "null\n";
		}
	}

	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "]\n";

	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "}\n";

	Debug::Log << Debug::Done;
}
