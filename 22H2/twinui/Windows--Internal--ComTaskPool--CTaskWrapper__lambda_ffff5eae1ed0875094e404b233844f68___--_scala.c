/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ffff5eae1ed0875094e404b233844f68___::_scalar_deleting_destructor_ @ 0x1801A4920
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ffff5eae1ed0875094e404b233844f68_::__lambda_ffff5eae1ed0875094e404b233844f68_ @ 0x1801A1914 (_lambda_ffff5eae1ed0875094e404b233844f68_--__lambda_ffff5eae1ed0875094e404b233844f68_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ffff5eae1ed0875094e404b233844f68___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_ffff5eae1ed0875094e404b233844f68_::__lambda_ffff5eae1ed0875094e404b233844f68_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
