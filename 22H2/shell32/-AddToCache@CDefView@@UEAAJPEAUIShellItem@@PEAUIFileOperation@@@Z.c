/*
 * XREFs of ?AddToCache@CDefView@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x180205DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::AddToCache(CDefView *this, struct IShellItem *a2, struct IFileOperation *a3)
{
  return CCopyItemCachedData::AddItem((CDefView *)((char *)this + 432), a2, a3);
}
