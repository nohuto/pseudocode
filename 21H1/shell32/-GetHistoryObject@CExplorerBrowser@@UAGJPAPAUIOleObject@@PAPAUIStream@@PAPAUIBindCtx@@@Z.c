/*
 * XREFs of ?GetHistoryObject@CExplorerBrowser@@UAGJPAPAUIOleObject@@PAPAUIStream@@PAPAUIBindCtx@@@Z @ 0x6996D2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::GetHistoryObject(
        CExplorerBrowser *this,
        struct IOleObject **a2,
        struct IStream **a3,
        struct IBindCtx **a4)
{
  *a2 = (struct IOleObject *)*((_DWORD *)this + 53);
  *a3 = (struct IStream *)*((_DWORD *)this + 54);
  *a4 = (struct IBindCtx *)*((_DWORD *)this + 55);
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  return *a2 != 0 ? 0 : -2147467259;
}
