/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___::_scalar_deleting_destructor_ @ 0x69C579E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_ @ 0x69C574C7 (_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_--__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_(lpMem + 3);
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
