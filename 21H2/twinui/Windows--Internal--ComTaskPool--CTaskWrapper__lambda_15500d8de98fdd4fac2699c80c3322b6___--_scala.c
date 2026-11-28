/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::_scalar_deleting_destructor_ @ 0x180147EA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x1801478BC (_lambda_15500d8de98fdd4fac2699c80c3322b6_--__lambda_15500d8de98fdd4fac2699c80c3322b6_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
