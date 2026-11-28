/*
 * XREFs of ?OnDoCollapseColumn@CDefView@@UEAAJXZ @ 0x18020F2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::OnDoCollapseColumn(CDefView *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 86);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  else
    return 2147549183LL;
}
