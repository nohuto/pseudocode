/*
 * XREFs of ?Initialize@CIncludeInLibraryContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C99B80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 *     _CanIncludeInLibrary@4 @ 0x69CA488A (_CanIncludeInLibrary@4.c)
 */

HRESULT __stdcall CIncludeInLibraryContextMenu::Initialize(
        CIncludeInLibraryContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IDataObject *pdtobj,
        HKEY a4)
{
  HRESULT result; // eax

  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  result = SHGetItemFromDataObject(
             pdtobj,
             DOGIF_ONLY_IF_ONE,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)this + 4);
  if ( result >= 0 )
    return CanIncludeInLibrary(*((void **)this + 4)) != 0 ? 0 : -2147467259;
  return result;
}
