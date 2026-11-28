/*
 * XREFs of _SHRegSubKeyExistsW@8 @ 0x103D9911
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG11@Z @ 0x103E5C50 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?GetRegisteredTypesForApp@@YG?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z @ 0x103E8616 (-GetRegisteredTypesForApp@@YG-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z.c)
 *     ?IsAppAlarmCapable@@YGJPBG0PAH@Z @ 0x103E8912 (-IsAppAlarmCapable@@YGJPBG0PAH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHRegSubKeyExistsW(HKEY hKey, LPCWSTR lpSubKey)
{
  int v2; // esi
  HKEY phkResult; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &phkResult) )
  {
    RegCloseKey(phkResult);
    return 1;
  }
  return v2;
}
