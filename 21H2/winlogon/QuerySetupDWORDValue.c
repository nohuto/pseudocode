/*
 * XREFs of QuerySetupDWORDValue @ 0x14009E474
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x14009DDD8 (CheckForSetupRequiredShutdown.c)
 *     GetRespecializeFlag @ 0x14009E06C (GetRespecializeFlag.c)
 *     GetSetupType @ 0x14009E1B4 (GetSetupType.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x14009E2C4 (-IsSetupInProgress@@YAHXZ.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x14009E674 (-SetSetupExitCode@@YAXPEAK@Z.c)
 * Callees:
 *     WPP_SF_DS @ 0x140086810 (WPP_SF_DS.c)
 *     CloseRegKey @ 0x14009DEC4 (CloseRegKey.c)
 *     OpenSetupKey @ 0x14009E330 (OpenSetupKey.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A1874 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  cbData = 4;
  v4 = OpenSetupKey(0x20019u, &hKey);
  if ( !v4 )
  {
    v4 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v4,
          (__int64)lpValueName);
      }
    }
    else if ( Type != 4 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v6, v5);
    }
    CloseRegKey(hKey);
  }
  return v4;
}
