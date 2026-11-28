/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___::_scalar_deleting_destructor_ @ 0x1800D2290
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_ @ 0x1800D1E9C (_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_--__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
