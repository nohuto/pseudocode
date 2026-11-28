/*
 * XREFs of ?CheckCache@CDefView@@UAGJPAUIShellItem@@@Z @ 0x69A3CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckElevatedOperation@CCopyItemCachedData@@QAEJPAUIShellItem@@@Z @ 0x69A3CB2A (-CheckElevatedOperation@CCopyItemCachedData@@QAEJPAUIShellItem@@@Z.c)
 */

int __stdcall CDefView::CheckCache(CDefView *this, struct IShellItem *a2)
{
  return CCopyItemCachedData::CheckElevatedOperation((CDefView *)((char *)this + 252), a2);
}
