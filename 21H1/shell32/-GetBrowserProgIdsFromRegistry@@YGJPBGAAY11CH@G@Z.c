/*
 * XREFs of ?GetBrowserProgIdsFromRegistry@@YGJPBGAAY11CH@G@Z @ 0x698FE1CA
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z @ 0x69AC2938 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z.c)
 * Callees:
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YGJPAUHKEY__@@PBGAAY11CH@G@Z @ 0x698FE23D (-_EnumerateBrowserProgIdsFromAppRegPath@@YGJPAUHKEY__@@PBGAAY11CH@G@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetBrowserProgIdsFromRegistry(HKEY a1, HKEY a2)
{
  int result; // eax
  unsigned int v5; // esi
  unsigned __int16 *v6; // [esp+0h] [ebp-218h]
  unsigned __int16 *v7; // [esp+4h] [ebp-214h]
  _BYTE pvData[520]; // [esp+Ch] [ebp-20Ch] BYREF

  result = -2147024894;
  v5 = 0;
  do
  {
    if ( v5 >= 8 )
      break;
    result = SHRegGetStringEx(a1, 2u, pvData, 260, v6, (unsigned int)v7);
    if ( result >= 0 )
      result = _EnumerateBrowserProgIdsFromAppRegPath(a2, v6, (unsigned __int16 (*)[2][39])v7);
    v5 += 4;
  }
  while ( result < 0 );
  return result;
}
