/*
 * XREFs of TerminateProcess @ 0x18007E2A0
 * Callers:
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180116890 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     _ClosePseudoConsoleMembers @ 0x18011DCD0 (_ClosePseudoConsoleMembers.c)
 *     RaiseFailFastException @ 0x18012C3B0 (RaiseFailFastException.c)
 *     UnhandledExceptionFilter @ 0x18012C810 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateProcess(HANDLE hProcess, UINT uExitCode)
{
  int v4; // eax

  if ( !hProcess )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  RtlReportSilentProcessExit(hProcess, uExitCode);
  v4 = NtTerminateProcess(hProcess, uExitCode);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  return 1;
}
