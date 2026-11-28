/*
 * XREFs of ?SetItemStores@CItemSetOperations@@UAGJPAUIItemStore@@PAUIItemStoreOwner@@@Z @ 0x69B09F70
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

HRESULT __stdcall CItemSetOperations::SetItemStores(CItemSetOperations *this, IUnknown *punk, IUnknown *a3)
{
  IUnknown_Set((IUnknown **)this + 12, punk);
  IUnknown_Set((IUnknown **)this + 13, a3);
  return SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 16);
}
