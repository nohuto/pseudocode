/*
 * XREFs of ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140094944
 * Callers:
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14007C3B8 (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     CheckForSetupRequiredShutdown @ 0x140094018 (CheckForSetupRequiredShutdown.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x140094504 (-IsSetupInProgress@@YAHXZ.c)
 *     QuerySetupValueExists @ 0x140094788 (QuerySetupValueExists.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall SetSetupShutdownAction(int *a1, enum _SHUTDOWN_ACTION *a2)
{
  CSession *v4; // rcx
  unsigned __int16 v5; // dx
  HKEY v6; // rcx
  int v7; // eax
  int v8; // ecx
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  int v11; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1400C88B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  if ( !qword_1400C88B8 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  if ( dword_1400C88A0 )
  {
    if ( (unsigned int)CheckForSetupRequiredShutdown((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_19;
      }
      v5 = 24;
LABEL_18:
      WPP_SF_D(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, *a2);
LABEL_19:
      *a1 = 1;
      goto LABEL_24;
    }
    *a1 = 0;
  }
  else
  {
    if ( !dword_1400C88B4 )
      goto LABEL_24;
    if ( (unsigned int)CheckForSetupRequiredShutdown((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_19;
      }
      v5 = 25;
      goto LABEL_18;
    }
    v11 = 0;
    v7 = QuerySetupValueExists(v6, &v11);
    v8 = 0;
    if ( !v7 )
      v8 = v11;
    *a1 = v8;
  }
  *a2 = ShutdownReboot;
LABEL_24:
  if ( !*a1 )
  {
    if ( (unsigned int)IsSetupInProgress() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
      }
      *a1 = 1;
      *a2 = ShutdownReboot;
    }
    if ( !*a1 && Handle )
    {
      v9 = NtSetEvent(Handle, 0LL);
      if ( v9 < 0
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v9);
      }
      v10 = NtClose(Handle);
      if ( v10 < 0
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Cu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v10);
      }
      Handle = 0LL;
    }
  }
}
