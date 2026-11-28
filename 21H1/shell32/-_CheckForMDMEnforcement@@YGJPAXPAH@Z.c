/*
 * XREFs of ?_CheckForMDMEnforcement@@YGJPAXPAH@Z @ 0x69D00EAF
 * Callers:
 *     ?EasEngineIsMDMEnforced@@YGJPAH@Z @ 0x69D00ADE (-EasEngineIsMDMEnforced@@YGJPAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 */

unsigned int __fastcall _CheckForMDMEnforcement(HKEY a1, _DWORD *a2)
{
  unsigned int v3; // esi
  LSTATUS v4; // eax
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  phkResult = 0;
  *a2 = 0;
  if ( a1 )
  {
    v4 = RegOpenKeyExW(a1, L"MDM", 0, 0x20019u, &phkResult);
    if ( v4 != 2 && v4 != 3 )
    {
      if ( v4 )
      {
        if ( v4 > 0 )
          v3 = (unsigned __int16)v4 | 0xC0070000;
        else
          v3 = v4;
        DbgPrintfW(
          (void *)1,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v3,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          316,
          L"RegOpenKeyEx",
          &pszSubIdList);
      }
      else
      {
        *a2 = 1;
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  return v3;
}
