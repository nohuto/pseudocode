/*
 * XREFs of SetTEBLangID @ 0x18004A09C
 * Callers:
 *     ConsoleCommitState @ 0x18004940C (ConsoleCommitState.c)
 *     _KernelBaseBaseDllInitialize @ 0x1800496E4 (_KernelBaseBaseDllInitialize.c)
 *     SetConsoleOutputCP @ 0x18011F1E0 (SetConsoleOutputCP.c)
 * Callees:
 *     ConsoleCallServer @ 0x18004A294 (ConsoleCallServer.c)
 */

void SetTEBLangID()
{
  NTSTATUS v0; // eax
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v2; // [rsp+28h] [rbp-20h]

  v0 = ConsoleCallServer(0LL, v1, 16777224LL);
  if ( v0 >= 0 )
    SetThreadLocale(v2);
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
}
