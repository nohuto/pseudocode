/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::_scalar_deleting_destructor_ @ 0x1801A4980
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_ @ 0x1801A1950 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--__lambda_a8386584d987c4e11d10bbffdbac2b47_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
