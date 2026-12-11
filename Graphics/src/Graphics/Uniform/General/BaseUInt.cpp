#include "Graphics/Uniform/General/BaseUInt.hpp"
#include "Graphics/Uniform/General/Layout.hpp"
#include "Graphics/Shader/Base.hpp"



Uniform::BaseUInt::BaseUInt(std::string name, bool is_dynamic)
	: Type<unsigned int>(name, is_dynamic)
{ }
Uniform::BaseUInt::BaseUInt(Uniform::Layout & layout, std::string name, bool is_dynamic)
	: Type<unsigned int>(layout, name, is_dynamic)
{ }



void Uniform::BaseUInt::Locate(Shader::Base & shader)
{
	Index = shader.FindUniformLocation(Name.c_str());
}



/*void Uniform::BaseUInt::PutVoid(const void * val)
{
	//if (!Layout.IsBound())
	//{
	//	Layout.Bind();
	//}
	PutData((const unsigned int *)val);
}*/
