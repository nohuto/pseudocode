/*
 * XREFs of ?GetCurFolder@CFolderItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CC7920
 * Callers:
 *     <none>
 * Callees:
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 */

HRESULT __stdcall CFolderItem::GetCurFolder(CFolderItem *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHFullIDListFromFolderAndRelativeItem(
           *(IUnknown **)(*((_DWORD *)this + 10) + 52),
           *((LPCITEMIDLIST *)this + 11),
           (LPITEMIDLIST *)a2);
}
