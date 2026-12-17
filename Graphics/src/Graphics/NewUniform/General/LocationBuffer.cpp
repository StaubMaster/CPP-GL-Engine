#include "Graphics/NewUniform/General/LocationBuffer.hpp"
#include "Graphics/NewUniform/General/Buffer.hpp"

#include "Graphics/Shader/Base.hpp"
#include "OpenGL.hpp"



NewUniform::LocationBuffer::LocationBuffer(Buffer & uniform, GL::BlockIndex index, Shader::Base & shader)
	: Uniform(uniform)
	, Index(index)
	, Shader(shader)
{ }



void NewUniform::LocationBuffer::Update()
{
	Shader.BindUniformBlockIndex(Index, Uniform.Binding);
}



#include "OpenGL.hpp"
#include "Debug.hpp"
#include <sstream>

void NewUniform::LocationBuffer::LogLine()
{
	Debug::Log << Debug::Tabs << '"' << Uniform.Name << '"';
	Debug::Log << ':';
	if (Index == 0xFFFFFFFF)
	{
		Debug::Log << '!';
	}
	else
	{
		Debug::Log << Index;
	}
	Debug::Log << '\n';
}
