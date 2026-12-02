#ifndef  CONTAINER_LOOP_BINARY_CHECK_ALL_HPP
# define CONTAINER_LOOP_BINARY_CHECK_ALL_HPP

# ifndef  CONTAINER_BINARY_HPP
#  error "Binary Container needs to be included"
# endif

namespace Container
{
namespace Loop
{
template<
	typename TypeItemObject,
	typename TypeFuncObject,
	typename ... TypeFuncArgs,
	typename ... TypeItemArgs
>
static bool		CheckAll(
	const Container::Binary<TypeItemObject*> & container,
	bool (TypeFuncObject::*func)(TypeFuncArgs ...) const,
	const TypeItemArgs & ... args
)
{
	unsigned long n = container.Count();
	for (unsigned long i = 0; i < n; i++)
	{
		const TypeItemObject * obj = container.At(i);
		if (obj != nullptr)
		{
			if (!(*obj.*func)(args ...))
			{
				return false;
			}
		}
	}
	return true;
}
};
};

#endif