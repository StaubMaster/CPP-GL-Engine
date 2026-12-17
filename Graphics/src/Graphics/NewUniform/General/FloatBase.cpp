#include "Graphics/NewUniform/General/FloatBase.hpp"
#include "Graphics/NewUniform/General/LocationFloat.hpp"
#include "Graphics/NewUniform/General/LocationLayout.hpp"

#include "Graphics/Shader/Base.hpp"



NewUniform::FloatBase::FloatBase(const std::string & name)
	: Name(name)
{ }



void NewUniform::FloatBase::Clear(LocationFloat & location)
{
	for (unsigned int i = 0; i < Locations.Count(); i++)
	{
		if (Locations[i] == &location)
		{
			Locations.RemoveAt(i);
			i--;
		}
	}
}
void NewUniform::FloatBase::Clear(LocationFloat * location)
{
	if (location != nullptr)
	{
		Clear(*location);
	}
}

void NewUniform::FloatBase::Register(Shader::Base & shader, LocationLayout & layout)
{
	GL::UniformLocation index = shader.FindUniformLocation(Name.c_str());
	if (index != -1)
	{
		LocationFloat * location = new LocationFloat(*this, index);
		Locations.Insert(location);
		layout.Insert(location);
	}
}



#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

void NewUniform::FloatBase::LogLine()
{
	Debug::Log << Debug::Tabs << '"' << Name << '"';
	Debug::Log << '[' << Locations.Count() << ']';
	Debug::Log << '\n';
}
