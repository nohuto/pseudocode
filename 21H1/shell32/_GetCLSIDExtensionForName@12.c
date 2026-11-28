/*
 * XREFs of _GetCLSIDExtensionForName@12 @ 0x69A64817
 * Callers:
 *     _SplitFileNameAndExtension@20 @ 0x69A8D7E7 (_SplitFileNameAndExtension@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathFindCLSIDExtension@8 @ 0x69A65F52 (_PathFindCLSIDExtension@8.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 */

BOOL __fastcall GetCLSIDExtensionForName(LPCWSTR pszPath, int a2, int a3)
{
  int v4; // esi
  CCLSIDInfoCache *v6; // ecx
  _BYTE v8[36]; // [esp+Ch] [ebp-40h] BYREF
  int v9; // [esp+30h] [ebp-1Ch]
  CLSID pclsid; // [esp+34h] [ebp-18h] BYREF

  v4 = 0;
  if ( a2
    || SHRestrictionLookup(
         1073741980,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    if ( PathFindCLSIDExtension(pszPath, &pclsid) )
    {
      v4 = 1;
      if ( a2 )
      {
        CCLSIDInfoCache::_GetEntry(v6, &pclsid, (struct CLSID_CACHE_ENTRY *)v8);
        return (v9 & 0x1000) == 0;
      }
    }
  }
  return v4;
}
