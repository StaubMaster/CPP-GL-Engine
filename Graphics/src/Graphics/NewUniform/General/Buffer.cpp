#include "Graphics/NewUniform/General/Buffer.hpp"
#include "Graphics/NewUniform/General/LocationBuffer.hpp"
#include "Graphics/NewUniform/General/LocationLayout.hpp"

#include "Graphics/Shader/Base.hpp"



NewUniform::Buffer::Buffer(const std::string & name)
	: Name(name)
{ }



void NewUniform::Buffer::Register(Shader::Base & shader, LocationLayout & layout)
{
	GL::UniformLocation index = shader.FindUniformBlockIndex(Name.c_str());
	if (index != -1)
	{
		LocationBuffer * location = new LocationBuffer(*this, index, shader);
		Locations.Insert(location);
		layout.Insert(location);
	}
}



void NewUniform::Buffer::Assign(const GL::BlockBinding & binding)
{
	Binding = binding;
}



#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

void NewUniform::Buffer::LogLine()
{
	Debug::Log << Debug::Tabs << '"' << Name << '"';
	Debug::Log << '[' << Locations.Count() << ']';
	Debug::Log << '\n';
}
