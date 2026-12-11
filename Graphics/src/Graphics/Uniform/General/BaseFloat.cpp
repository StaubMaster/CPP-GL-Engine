#include "Graphics/Uniform/General/BaseFloat.hpp"
#include "Graphics/Uniform/General/Layout.hpp"
#include "Graphics/Shader/Base.hpp"



Uniform::BaseFloat::BaseFloat(std::string name, bool is_dynamic)
	: Type<float>(name, is_dynamic)
{ }
Uniform::BaseFloat::BaseFloat(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Type<float>(layout, name, is_dynamic)
{ }



void Uniform::BaseFloat::Locate(Shader::Base & shader)
{
	Index = shader.FindUniformLocation(Name.c_str());
}



/*void Uniform::BaseFloat::PutVoid(const void * val)
{
	//if (!Layout.IsBound())
	//{
	//	Layout.Bind();
	//}
	PutData((const float *)val);
}*/
