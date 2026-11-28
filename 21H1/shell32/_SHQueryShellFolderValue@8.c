/*
 * XREFs of _SHQueryShellFolderValue@8 @ 0x69AE0CD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 */

BOOL __stdcall SHQueryShellFolderValue(struct _GUID *a1, int a2)
{
  struct _GUID v3[2]; // [esp+4h] [ebp-2Ch] BYREF
  int v4; // [esp+28h] [ebp-8h]

  CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)v3, a1, v3);
  return a2 == (a2 & v4);
}
