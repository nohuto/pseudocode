/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::_scalar_deleting_destructor_ @ 0x1802B41A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b907ef0eb450037717f3afc88b7a619c_::__lambda_b907ef0eb450037717f3afc88b7a619c_ @ 0x1802B298C (_lambda_b907ef0eb450037717f3afc88b7a619c_--__lambda_b907ef0eb450037717f3afc88b7a619c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::_scalar_deleting_destructor_(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  lambda_b907ef0eb450037717f3afc88b7a619c_::__lambda_b907ef0eb450037717f3afc88b7a619c_((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
