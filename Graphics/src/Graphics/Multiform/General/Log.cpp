#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

#include "Graphics/Multiform/General/Base.hpp"
#include "Graphics/Multiform/General/Layout.hpp"



#include "Graphics/Uniform/General/TemplateBase.hpp"

void Multiform::Base::LogInfo() const
{
	Debug::Log << Debug::Tabs << "Multiforms::Base\n";
	Debug::Log << Debug::Tabs << "{\n";
	Debug::Log << Debug::TabInc;

	Debug::Log << Debug::Tabs << '"' << (Name) << '"' << '\n';

	Debug::Log << Debug::Tabs << "Uniforms[" << Uniforms.Count() << "]\n";
	Debug::Log << Debug::Tabs << "[\n";
	Debug::Log << Debug::TabInc;
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniform::TemplateBase * uniform = Uniforms[i];
		if (uniform != nullptr)
		{
			uniform -> LogLine();
		}
		else
		{
			Debug::Log << Debug::Tabs << "Missing" << '\n';
		}
	}
	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "]\n";

	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "}\n";
	Debug::Log << Debug::Done;
}

void Multiform::Layout::LogInfo() const
{
	Debug::Log << Debug::Tabs << "Multiforms::Layout\n";
	Debug::Log << Debug::Tabs << "{\n";
	Debug::Log << Debug::TabInc;

	Debug::Log << Debug::Tabs << "Multiforms[" << List.Count() << "]\n";
	Debug::Log << Debug::Tabs << "[\n";
	Debug::Log << Debug::TabInc;
	for (unsigned int i = 0; i < List.Count(); i++)
	{
		Multiform::Base * multiform = List[i];
		if (multiform != nullptr)
		{
			multiform -> LogInfo();
		}
		else
		{
			Debug::Log << Debug::Tabs << "Missing" << '\n';
		}
	}
	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "]\n";

	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "}\n";
	Debug::Log << Debug::Done;
}
