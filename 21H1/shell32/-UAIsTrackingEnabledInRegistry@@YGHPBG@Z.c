/*
 * XREFs of ?UAIsTrackingEnabledInRegistry@@YGHPBG@Z @ 0x69911560
 * Callers:
 *     ?GetUASettings@@YGXXZ @ 0x699114C7 (-GetUASettings@@YGXXZ.c)
 *     ?OpenRunDlgMRU@@YGPAXXZ @ 0x69AA4118 (-OpenRunDlgMRU@@YGPAXXZ.c)
 *     ?UpdateLoggerState@CUserAssist@@UAGJI@Z @ 0x69C96DF0 (-UpdateLoggerState@CUserAssist@@UAGJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall UAIsTrackingEnabledInRegistry(const WCHAR *this)
{
  int v1; // ebx
  DWORD pcbData; // [esp+4h] [ebp-Ch] BYREF
  int pvData; // [esp+8h] [ebp-8h] BYREF

  pvData = 0;
  pcbData = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          this,
          24,
          0,
          &pvData,
          &pcbData) )
    return pvData != 0;
  return v1;
}
