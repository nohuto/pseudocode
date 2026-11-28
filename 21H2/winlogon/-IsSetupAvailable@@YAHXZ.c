/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x14009E21C
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     GetSetupCommandLine @ 0x14009E0D8 (GetSetupCommandLine.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A1874 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall IsSetupAvailable(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  const wchar_t *v4; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 1;
  if ( dword_1400D2B14 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  v3 = L"Cmdline";
  if ( !dword_1400D2B10 )
  {
    v4 = L"RespecializeCmdLine";
    if ( !dword_1400D2B20 )
      v4 = (const wchar_t *)L"Cmdline";
    v3 = (const WCHAR *)v4;
  }
  *(_WORD *)Data = 0;
  if ( (unsigned int)GetSetupCommandLine(v3, Data, 0x104u, 0LL) || !*(_WORD *)Data )
    return 0;
  return v2;
}
