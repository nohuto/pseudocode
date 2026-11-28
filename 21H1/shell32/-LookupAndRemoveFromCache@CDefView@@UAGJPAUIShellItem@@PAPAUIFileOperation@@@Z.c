/*
 * XREFs of ?LookupAndRemoveFromCache@CDefView@@UAGJPAUIShellItem@@PAPAUIFileOperation@@@Z @ 0x69A41C00
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QAEJPAUIShellItem@@PAPAUIFileOperation@@@Z @ 0x69A41B66 (-LookupAndRemoveFromCache@CCopyItemCachedData@@QAEJPAUIShellItem@@PAPAUIFileOperation@@@Z.c)
 */

int __stdcall CDefView::LookupAndRemoveFromCache(HDSA *this, struct IShellItem *a2, struct IFileOperation **a3)
{
  return CCopyItemCachedData::LookupAndRemoveFromCache(this + 63, a2, a3);
}
