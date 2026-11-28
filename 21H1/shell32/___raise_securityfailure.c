/*
 * XREFs of ___raise_securityfailure @ 0x6997BE01
 * Callers:
 *     ___report_gsfailure @ 0x6997BE4F (___report_gsfailure.c)
 *     ___report_securityfailure @ 0x6997BF5C (___report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x6997CA71 (__crt_debugger_hook.c)
 */

BOOL __cdecl __raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // eax

  dword_69D43794 = IsDebuggerPresent();
  _crt_debugger_hook(1);
  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_69D43794 )
    _crt_debugger_hook(1);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
