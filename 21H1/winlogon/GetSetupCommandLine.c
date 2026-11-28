/*
 * XREFs of GetSetupCommandLine @ 0x140094318
 * Callers:
 *     ?IsSetupAvailable@@YAHXZ @ 0x14009445C (-IsSetupAvailable@@YAHXZ.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400945E8 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     CloseRegKey @ 0x140094104 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140094570 (OpenSetupKey.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall GetSetupCommandLine(LPCWSTR lpValueName, LPBYTE lpData, DWORD a3, DWORD *a4)
{
  unsigned __int32 v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  DWORD v11; // ebx
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD Type; // [rsp+70h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+18h] BYREF

  if ( !lpValueName )
    MicrosoftTelemetryAssertTriggeredNoArgs(0LL, lpData);
  cbData = 2 * a3;
  v8 = OpenSetupKey(0x20019u, &hKey);
  if ( !v8 )
  {
    v8 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( !v8 )
    {
      v11 = cbData >> 1;
      if ( Type != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v10, v9);
      if ( !v11 || v11 > a3 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v10, v9);
      if ( *(_WORD *)&lpData[2 * v11 - 2] )
        MicrosoftTelemetryAssertTriggeredNoArgs(v10, v9);
      if ( a4 )
        *a4 = v11;
    }
    CloseRegKey(hKey);
  }
  return v8;
}
