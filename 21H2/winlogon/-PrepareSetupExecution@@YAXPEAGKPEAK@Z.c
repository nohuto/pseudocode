/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x14009E3A8
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140085A74 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     GetSetupCommandLine @ 0x14009E0D8 (GetSetupCommandLine.c)
 *     SetRespecializeFlag @ 0x14009E5D0 (SetRespecializeFlag.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A1874 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  int SetupCommandLine; // eax
  CMachine **v8; // rdx
  CMachine *v9; // rcx

  if ( dword_1400D2B14 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData, a2);
  if ( !qword_1400D2B30 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData, a2);
  v5 = L"Cmdline";
  if ( !dword_1400D2B10 )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400D2B20 )
      v6 = (const wchar_t *)L"Cmdline";
    v5 = (const WCHAR *)v6;
  }
  SetupCommandLine = GetSetupCommandLine(v5, lpData, 0x400u, a3);
  if ( SetupCommandLine )
  {
    v9 = WPP_GLOBAL_Control;
    v8 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        SetupCommandLine);
    }
  }
  if ( dword_1400D2B14 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v9, v8);
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
