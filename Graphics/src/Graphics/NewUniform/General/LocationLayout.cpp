#include "Graphics/NewUniform/General/LocationLayout.hpp"
#include "Graphics/NewUniform/General/LocationBase.hpp"



void NewUniform::LocationLayout::Insert(LocationBase * location)
{
	Locations.Insert(location);
}
void NewUniform::LocationLayout::Remove(LocationBase * location)
{
	for (unsigned int i = 0; i < Locations.Count(); i++)
	{
		if (Locations[i] == location)
		{
			Locations.RemoveAt(i);
			i--;
		}
	}
}

void NewUniform::LocationLayout::Update()
{
	for (unsigned int i = 0; i < Locations.Count(); i++)
	{
		Locations[i] -> Update();
	}
}



#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

void NewUniform::LocationLayout::LogInfo()
{
	Debug::Log << Debug::Tabs << "NewUniform::LocationLayout\n";
	Debug::Log << Debug::Tabs << "{\n";
	Debug::Log << Debug::TabInc;

	Debug::Log << Debug::Tabs << "Locations" << '[' << Locations.Count() << ']' << '\n';
	Debug::Log << Debug::Tabs << "[\n";
	Debug::Log << Debug::TabInc;

	for (unsigned int i = 0; i < Locations.Count(); i++)
	{
		Locations[i] -> LogLine();
	}

	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "]\n";

	Debug::Log << Debug::TabDec;
	Debug::Log << Debug::Tabs << "}\n";

	Debug::Log << Debug::Done;
}
