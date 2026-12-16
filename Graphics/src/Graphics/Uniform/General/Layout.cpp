#include "Graphics/Uniform/General/Layout.hpp"
#include "Graphics/Uniform/General/TemplateBase.hpp"

#include "Graphics/Shader/Base.hpp"

#include "Graphics/Multiform/General/Base.hpp"
#include "Graphics/Uniform/General/Buffer.hpp"



void Uniform::Layout::mDelete()
{
	unsigned int idx = 0xFFFFFFFF;
	do
	{
		unsigned int temp = 0xFFFFFFFF;
		for (unsigned int i = idx + 1; i < Uniforms.Count(); i++)
		{
			if (Uniforms[i] -> IsDynamic)
			{
				temp = i;
				break;
			}
		}
		if (idx != 0xFFFFFFFF)
		{
			delete Uniforms[idx];
		}
		idx = temp;
	}
	while (idx != 0xFFFFFFFF);
}

void Uniform::Layout::Clear()
{
	mDelete();
	Uniforms.Clear();
}
void Uniform::Layout::Register(Uniform::TemplateBase & uniform)
{
	Uniforms.Insert(&uniform);
}
void Uniform::Layout::Register(Uniform::TemplateBase * uniform)
{
	if (uniform != nullptr)
	{
		Register(*uniform);
	}
}



void Uniform::Layout::AssignShader(::Shader::Base & shader)
{
	Shader = &shader;
}
void Uniform::Layout::AssignShader(::Shader::Base * shader)
{
	Shader = shader;
}



Uniform::Layout::~Layout()
{
	mDelete();
}

Uniform::Layout::Layout(Shader::Base & shader)
	: Shader(&shader)
{ }



bool Uniform::Layout::IsBound() const
{
	if (Shader != nullptr)
	{
		return Shader -> IsBound();
	}
	return false;
}
void Uniform::Layout::Bind()
{
	if (Shader != nullptr)
	{
		Shader -> Bind();
	}
}



void Uniform::Layout::Locate()
{
	if (Shader == nullptr)
	{

	}
	else
	{
		for (unsigned int i = 0; i < Uniforms.Count(); i++)
		{
			Uniforms[i] -> Locate(*Shader);
		}
	}
}

Uniform::TemplateBase * Uniform::Layout::Find(const std::string & name) const
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniform::TemplateBase * uniform = Uniforms[i];
		if (uniform -> Name == name)
		{
			return uniform;
		}
	}
	return nullptr;
}



void Uniform::Layout::Update()
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniform::TemplateBase * uniform = Uniforms[i];
		if (uniform != nullptr)
		{
			uniform -> Update();
		}
	}
	// Clear all Multiforms to null
}
