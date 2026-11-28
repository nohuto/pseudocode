/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::_scalar_deleting_destructor_ @ 0x69994F00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _lambda_1211f0d462f896258916c7e5174e7939_::__lambda_1211f0d462f896258916c7e5174e7939_ @ 0x69994E56 (_lambda_1211f0d462f896258916c7e5174e7939_--__lambda_1211f0d462f896258916c7e5174e7939_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  lambda_1211f0d462f896258916c7e5174e7939_::__lambda_1211f0d462f896258916c7e5174e7939_(lpMem + 3);
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
