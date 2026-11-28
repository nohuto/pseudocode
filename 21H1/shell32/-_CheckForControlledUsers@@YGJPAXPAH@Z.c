/*
 * XREFs of ?_CheckForControlledUsers@@YGJPAXPAH@Z @ 0x69D00DDD
 * Callers:
 *     _EasEngineIsEASInstalled@4 @ 0x69D00BA8 (_EasEngineIsEASInstalled@4.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 */

unsigned int __fastcall _CheckForControlledUsers(HKEY a1, _DWORD *a2)
{
  unsigned int v3; // esi
  LSTATUS v4; // eax
  LSTATUS v5; // eax
  DWORD cSubKeys; // [esp+8h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  phkResult = 0;
  *a2 = 0;
  if ( a1 )
  {
    v4 = RegOpenKeyExW(a1, L"ControlledUsers", 0, 0x20019u, &phkResult);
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
          241,
          L"RegOpenKeyEx",
          &pszSubIdList);
      }
      else
      {
        v5 = RegQueryInfoKeyW(phkResult, 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0);
        if ( v5 )
        {
          if ( v5 > 0 )
            v3 = (unsigned __int16)v5 | 0xC0070000;
          else
            v3 = v5;
          DbgPrintfW(
            (void *)1,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v3,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            260,
            L"RegQueryInfoKey",
            &pszSubIdList);
        }
        else if ( cSubKeys )
        {
          *a2 = 1;
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  return v3;
}
