/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::_scalar_deleting_destructor_ @ 0x69993FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _lambda_224e5c9277250ad8b13a2cc1e358c430_::__lambda_224e5c9277250ad8b13a2cc1e358c430_ @ 0x69993FB6 (_lambda_224e5c9277250ad8b13a2cc1e358c430_--__lambda_224e5c9277250ad8b13a2cc1e358c430_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  lambda_224e5c9277250ad8b13a2cc1e358c430_::__lambda_224e5c9277250ad8b13a2cc1e358c430_(lpMem + 3);
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
