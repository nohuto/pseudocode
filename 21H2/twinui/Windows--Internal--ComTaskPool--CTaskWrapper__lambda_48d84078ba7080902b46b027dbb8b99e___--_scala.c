/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48d84078ba7080902b46b027dbb8b99e___::_scalar_deleting_destructor_ @ 0x180351CA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_48d84078ba7080902b46b027dbb8b99e_::__lambda_48d84078ba7080902b46b027dbb8b99e_ @ 0x1803514CC (_lambda_48d84078ba7080902b46b027dbb8b99e_--__lambda_48d84078ba7080902b46b027dbb8b99e_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48d84078ba7080902b46b027dbb8b99e___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_48d84078ba7080902b46b027dbb8b99e_::__lambda_48d84078ba7080902b46b027dbb8b99e_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
