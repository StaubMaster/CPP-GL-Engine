#include "Graphics/Multiform/General/Base.hpp"

#include "Graphics/Uniform/General/TemplateBase.hpp"
#include "Graphics/Uniform/General/Layout.hpp"



Multiform::Base::Base(std::string name)
	: Name(name)
{ }



void Multiform::Base::Clear()
{
	Uniforms.Clear();
}
void Multiform::Base::ClearUniform(Uniform::TemplateBase * uniform)
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		if (Uniforms[i] == uniform)
		{
			Uniforms[i] = nullptr;
		}
	}
}



void Multiform::Base::Register(Uniform::Layout & layout)
{
	Uniform::TemplateBase * uniform = layout.Find(Name);
	if (uniform != nullptr)
	{
		Uniforms.Insert(uniform);
	}
	else
	{
		//uniform = new
		//uniform -> IsDynamic = true; // should be done in new
		//Uniforms.Insert(uniform);
	}
}
void Multiform::Base::Register(Uniform::Layout * layout)
{
	if (layout != nullptr)
	{
		Register(*layout);
	}
}



void Multiform::Base::DataChanged()
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniform::TemplateBase * uniform = Uniforms[i];
		if (uniform != nullptr)
		{
			uniform -> Multiform = this;
		}
	}
}
