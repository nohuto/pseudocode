/*
 * XREFs of ?AddToCache@CDefView@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69A3C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddItem@CCopyItemCachedData@@QAEJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69A3C00E (-AddItem@CCopyItemCachedData@@QAEJPAUIShellItem@@PAUIFileOperation@@@Z.c)
 */

int __stdcall CDefView::AddToCache(CDefView *this, struct IShellItem *a2, struct IFileOperation *a3)
{
  return CCopyItemCachedData::AddItem((CDefView *)((char *)this + 252), a2, a3);
}
