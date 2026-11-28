/*
 * XREFs of ?GetActivateTimeoutLimitMs@@YGKK@Z @ 0x103A78B2
 * Callers:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7B7E (-_ShowTimerFired@CSplashScreenTimer@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __cdecl GetActivateTimeoutLimitMs()
{
  bool v0; // zf
  int result; // eax
  int pvData; // [esp+0h] [ebp-8h] BYREF
  DWORD pcbData; // [esp+4h] [ebp-4h] BYREF

  pcbData = 4;
  v0 = RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
         0,
         0x10u,
         0,
         &pvData,
         &pcbData) == 0;
  result = 17000;
  if ( v0 )
    return pvData;
  return result;
}
