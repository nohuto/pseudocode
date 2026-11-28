/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5610d656adf60d5714e7d5df8af4799c___::_scalar_deleting_destructor_ @ 0x69BC7D60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _lambda_5610d656adf60d5714e7d5df8af4799c_::__lambda_5610d656adf60d5714e7d5df8af4799c_ @ 0x69BC74B9 (_lambda_5610d656adf60d5714e7d5df8af4799c_--__lambda_5610d656adf60d5714e7d5df8af4799c_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5610d656adf60d5714e7d5df8af4799c___::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  lambda_5610d656adf60d5714e7d5df8af4799c_::__lambda_5610d656adf60d5714e7d5df8af4799c_(lpMem + 3);
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
