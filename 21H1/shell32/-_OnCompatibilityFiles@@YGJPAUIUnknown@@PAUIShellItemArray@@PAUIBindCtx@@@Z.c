/*
 * XREFs of ?_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 *     ?_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A9D862 (-_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z.c)
 *     _SHGetVirtualizedFolderPath@12 @ 0x69CB9CDC (_SHGetVirtualizedFolderPath@12.c)
 */

HRESULT __userpurge _OnCompatibilityFiles@<eax>(
        unsigned int a1@<ebx>,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v4; // ecx
  HRESULT PathOfFolder; // esi
  const ITEMIDLIST *v6; // esi
  struct IUnknown *v7; // ecx
  const char *v9; // [esp+0h] [ebp-220h]
  HWND v10; // [esp+8h] [ebp-218h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-214h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-210h] BYREF
  WCHAR pszName[260]; // [esp+14h] [ebp-20Ch] BYREF

  PathOfFolder = _GetPathOfFolder(a2, (PWSTR *)&pv);
  if ( PathOfFolder >= 0 )
  {
    PathOfFolder = SHGetVirtualizedFolderPath((LPCWSTR)pv, v4);
    if ( PathOfFolder >= 0 )
    {
      PathOfFolder = SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
      if ( PathOfFolder >= 0 )
      {
        v6 = ppidl;
        GetWindowFromSite(a2, &v10);
        PathOfFolder = SHInvokeCommandOnPidl(v6, v7, 0, a1, v9);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return PathOfFolder;
}
