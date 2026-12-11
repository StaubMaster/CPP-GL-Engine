#include "Graphics/Uniform/General/Layout.hpp"
#include "Graphics/Uniform/General/Base.hpp"

#include "Graphics/Shader/Base.hpp"

#include "Graphics/Multiform/General/Base.hpp"
#include "Graphics/Uniform/General/Buffer.hpp"



void Uniform::Layout::mDelete()
{
	/*unsigned int idx = 0xFFFFFFFF;
	unsigned int temp = 0xFFFFFFFF;
	for (unsigned int i = idx + 1; i < Uniforms.Count(); i++)
	{
		if (Uniforms[i] -> IsDynamic)
		{
			temp = i;
			break;
		}
	}
	idx = temp;
	// make this a do while loop
	while (idx != 0xFFFFFFFF)
	{
		temp = 0xFFFFFFFF;
		for (unsigned int i = idx + 1; i < Uniforms.Count(); i++)
		{
			if (Uniforms[i] -> IsDynamic)
			{
				temp = i;
				break;
			}
		}
		delete Uniforms[idx];
		idx = temp;
	}*/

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
void Uniform::Layout::Put(Uniform::Base & uniform)
{
	Uniforms.Insert(&uniform);
}
void Uniform::Layout::Put(Uniform::Base * uniform)
{
	if (uniform != nullptr)
	{
		Uniforms.Insert(uniform);
	}
}



void Uniform::Layout::AssignShader(::Shader::Base & shader)
{
	Shader = &shader;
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
	if (Shader == nullptr) { return; }
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniforms[i] -> Locate(*Shader);
	}
}

Uniform::Base * Uniform::Layout::Find(const std::string & name) const
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniform::Base * uniform = Uniforms[i];
		if (uniform -> Name == name)
		{
			return uniform;
		}
	}
	return nullptr;
}



void Uniform::Layout::UpdateData()
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniforms[i] -> UpdateData();
	}
	if (Shader != nullptr)
	{
		for (unsigned int i = 0; i < Uniforms.Count(); i++)
		{
			Uniforms[i] -> UpdateData(*Shader);
		}
	}
}

void Uniform::Layout::BindBlock(Buffer & uniform, GL::BlockBinding binding)
{
	if (Shader != nullptr)
	{
		Shader -> BindUniformBlockIndex(uniform.Index, binding);
	}
}
