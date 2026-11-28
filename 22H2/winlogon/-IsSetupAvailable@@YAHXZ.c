/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x14009CB9C
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     GetSetupCommandLine @ 0x14009CA58 (GetSetupCommandLine.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A01F4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall IsSetupAvailable(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  const wchar_t *v4; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 1;
  if ( dword_1400D1AD4 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  v3 = L"Cmdline";
  if ( !dword_1400D1AC0 )
  {
    v4 = L"RespecializeCmdLine";
    if ( !dword_1400D1AD0 )
      v4 = (const wchar_t *)L"Cmdline";
    v3 = (const WCHAR *)v4;
  }
  *(_WORD *)Data = 0;
  if ( (unsigned int)GetSetupCommandLine(v3, Data, 0x104u, 0LL) || !*(_WORD *)Data )
    return 0;
  return v2;
}
