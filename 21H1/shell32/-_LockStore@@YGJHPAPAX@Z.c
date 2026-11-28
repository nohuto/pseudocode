/*
 * XREFs of ?_LockStore@@YGJHPAPAX@Z @ 0x69D00F62
 * Callers:
 *     ?EasEngineIsMDMEnforced@@YGJPAH@Z @ 0x69D00ADE (-EasEngineIsMDMEnforced@@YGJPAH@Z.c)
 *     _EasEngineIsEASInstalled@4 @ 0x69D00BA8 (_EasEngineIsEASInstalled@4.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 */

int __fastcall _LockStore(int a1, HKEY *a2)
{
  HKEY v2; // edi
  LSTATUS v4; // eax
  signed int v5; // esi
  bool v6; // zf
  HKEY phkResult; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  phkResult = 0;
  *a2 = 0;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies", 0, 0x20019u, &phkResult);
  v5 = v4;
  if ( v4 == 2 || v4 == 3 )
    v5 = 0;
  v6 = v5 == 0;
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0xC0070000;
    v6 = v5 == 0;
  }
  if ( v6 )
  {
    v5 = 0;
    *a2 = phkResult;
    phkResult = 0;
  }
  else
  {
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v5,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      42,
      L"RegOpenKeyEx",
      &pszSubIdList);
    v2 = phkResult;
  }
  if ( v2 )
    RegCloseKey(v2);
  return v5;
}
