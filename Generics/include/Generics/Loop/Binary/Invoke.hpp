#ifndef  CONTAINER_LOOP_BINARY_INVOKE_HPP
# define CONTAINER_LOOP_BINARY_INVOKE_HPP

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
static void		Invoke(
	Container::Binary<TypeItemObject*> & container,
	void (TypeFuncObject::*func)(TypeFuncArgs ...),
	TypeItemArgs & ... args
)
{
	unsigned long n = container.Count();
	for (unsigned long i = 0; i < n; i++)
	{
		TypeItemObject * obj = container.At(i);
		if (obj != nullptr)
		{
			(*obj.*func)(args ...);
		}
	}
}
};
};

#endif