/*
 * XREFs of ?CreateLinkAndOrderItem@@YGJPAUIShellFolder@@PBG1PBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x69A92F69
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YGJXZ @ 0x69A92D4D (-CreateAutolistShortcutsInLinksDir@@YGJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 *     _SHSetLocalizedName@12 @ 0x69A75640 (_SHSetLocalizedName@12.c)
 */

HRESULT __userpurge CreateLinkAndOrderItem@<eax>(
        const WCHAR *a1@<edx>,
        struct IShellFolder *a2,
        ITEMIDLIST *a3,
        const unsigned __int16 *a4,
        const struct _ITEMIDLIST_ABSOLUTE *idsRes,
        const unsigned __int16 *a6,
        int a7)
{
  HRESULT LinkToPidl; // esi
  unsigned int v9; // [esp+0h] [ebp-218h]
  LPVOID pv; // [esp+4h] [ebp-214h] BYREF
  WCHAR pszPath[262]; // [esp+8h] [ebp-210h] BYREF

  LinkToPidl = CreateLinkToPidl(a3, a1, (unsigned __int16 *)a2, (ITEMIDLIST *)&pv, 16);
  if ( LinkToPidl >= 0 )
  {
    LinkToPidl = SHGetNameAndFlagsW(
                   (IBindCtx_vtbl *)0x8000,
                   (const ITEMIDLIST *)pv,
                   pszPath,
                   0x104u,
                   0,
                   v9,
                   (unsigned int *)pv);
    if ( LinkToPidl >= 0 )
      SHSetLocalizedName(pszPath, L"shell32.dll", (int)idsRes);
    CoTaskMemFree(pv);
  }
  return LinkToPidl;
}
