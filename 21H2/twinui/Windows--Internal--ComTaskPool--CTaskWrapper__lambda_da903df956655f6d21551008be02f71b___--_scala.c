/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da903df956655f6d21551008be02f71b___::_scalar_deleting_destructor_ @ 0x1801A6970
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_da903df956655f6d21551008be02f71b_::__lambda_da903df956655f6d21551008be02f71b_ @ 0x1801A3910 (_lambda_da903df956655f6d21551008be02f71b_--__lambda_da903df956655f6d21551008be02f71b_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da903df956655f6d21551008be02f71b___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_da903df956655f6d21551008be02f71b_::__lambda_da903df956655f6d21551008be02f71b_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
