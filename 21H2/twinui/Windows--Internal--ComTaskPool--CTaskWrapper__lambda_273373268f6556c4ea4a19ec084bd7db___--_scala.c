/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::_scalar_deleting_destructor_ @ 0x1801BA580
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_ @ 0x1801BA19C (_lambda_273373268f6556c4ea4a19ec084bd7db_--__lambda_273373268f6556c4ea4a19ec084bd7db_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
