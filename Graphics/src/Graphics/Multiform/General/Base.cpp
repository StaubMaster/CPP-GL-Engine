#include "Graphics/Multiform/General/Base.hpp"

#include "Graphics/Uniform/General/Base.hpp"
#include "Graphics/Uniform/General/Layout.hpp"



Multiform::Base::Base(std::string name)
	: Name(name)
{ }



void Multiform::Base::Clear()
{
	Uniforms.Clear();
}
void Multiform::Base::ClearUniform(Uniform::Base * uniform)
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		if (Uniforms[i] == uniform)
		{
			Uniforms[i] = nullptr;
		}
	}
}



void Multiform::Base::FindUniforms(Uniform::Layout & layout)
{
	Uniform::Base * uniform = layout.Find(Name);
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
void Multiform::Base::FindUniforms(Uniform::Layout * layout)
{
	if (layout != nullptr)
	{
		FindUniforms(*layout);
	}
}



void Multiform::Base::DataChanged()
{
	for (unsigned int i = 0; i < Uniforms.Count(); i++)
	{
		Uniform::Base * uniform = Uniforms[i];
		if (uniform != nullptr)
		{
			uniform -> Multiform = this;
		}
	}
}
