#include "Graphics/Multiform/General/Layout.hpp"
#include "Graphics/Multiform/General/Base.hpp"
#include "Graphics/Uniform/General/Layout.hpp"



void Multiform::Layout::Register(Uniform::Layout & layout) const
{
	for (unsigned int i = 0; i < List.Count(); i++)
	{
		List[i] -> Register(layout);
	}
}
void Multiform::Layout::Register(Uniform::Layout * layout) const
{
	if (layout != nullptr)
	{
		Register(*layout);
	}
}

void Multiform::Layout::Register(Container::Array<Uniform::Layout *> & layouts) const
{
	for (unsigned int i = 0; i < layouts.Length(); i++)
	{
		Register(layouts[i]);
	}
}



void Multiform::Layout::Register(Multiform::Base & item)
{
	List.Insert(&item);
}
void Multiform::Layout::Register(Multiform::Base * item)
{
	if (item != nullptr)
	{
		Register(*item);
	}
}
