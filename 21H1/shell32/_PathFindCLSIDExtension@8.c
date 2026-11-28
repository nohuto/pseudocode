/*
 * XREFs of _PathFindCLSIDExtension@8 @ 0x69A65F52
 * Callers:
 *     _GetCLSIDExtensionForName@12 @ 0x69A64817 (_GetCLSIDExtensionForName@12.c)
 *     ?Save@CFolderShortcut@@UAGJPBGH@Z @ 0x69BB8B90 (-Save@CFolderShortcut@@UAGJPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCLSIDFromStringEx@12 @ 0x69A66465 (_SHCLSIDFromStringEx@12.c)
 */

LPWSTR __fastcall PathFindCLSIDExtension(LPCWSTR pszPath, CLSID *pclsid)
{
  LPWSTR ExtensionW; // eax
  LPWSTR v4; // esi
  char v6; // [esp+8h] [ebp-14h] BYREF

  ExtensionW = PathFindExtensionW(pszPath);
  v4 = ExtensionW;
  if ( !ExtensionW || *ExtensionW != 46 || ExtensionW[1] != 123 )
    return 0;
  if ( !pclsid )
    pclsid = (CLSID *)&v6;
  if ( SHCLSIDFromStringEx(ExtensionW + 1, pclsid) >= 0 )
    return v4;
  else
    return 0;
}
