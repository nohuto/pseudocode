/*
 * XREFs of ?AutoArrange@CDefView@@UEAAJXZ @ 0x1802060D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18021EF18 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 */

__int64 __fastcall CDefView::AutoArrange(CDefView *this)
{
  CDefView::_OnCommand((CDefView *)((char *)this - 24), 0x7071uLL, 0LL);
  return 0LL;
}
