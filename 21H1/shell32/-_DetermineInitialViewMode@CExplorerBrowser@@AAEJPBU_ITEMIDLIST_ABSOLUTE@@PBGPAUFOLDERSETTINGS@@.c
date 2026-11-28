/*
 * XREFs of ?_DetermineInitialViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUFOLDERSETTINGS@@@Z @ 0x69AB17C7
 * Callers:
 *     ?_DetermineViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUFOLDERSETTINGS@@@Z @ 0x6996B2F0 (-_DetermineViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z @ 0x698B52CC (-GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CExplorerBrowser::_DetermineInitialViewMode(
        CExplorerBrowser *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct FOLDERSETTINGS *value)
{
  HRESULT DWORD; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  void **v7; // [esp+4h] [ebp-10h]
  IPropertyBag *propBag; // [esp+8h] [ebp-Ch] BYREF
  DWORD v9; // [esp+Ch] [ebp-8h] BYREF

  DWORD = -2147467259;
  if ( a3
    && GetBrowserSettingsPropertyBag(
         (int)a3,
         a2,
         5u,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag,
         v6,
         v7) >= 0 )
  {
    DWORD = PSPropertyBag_ReadDWORD(propBag, L"Mode", &value->ViewMode);
    if ( DWORD >= 0 && PSPropertyBag_ReadDWORD(propBag, L"FFlags", &v9) >= 0 )
      value->fFlags ^= (v9 ^ value->fFlags) & 0x10000001;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
      propBag->Release,
      propBag);
  }
  return DWORD;
}
