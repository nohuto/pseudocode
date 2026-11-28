/*
 * XREFs of __raise_securityfailure @ 0x1802272BC
 * Callers:
 *     __report_gsfailure @ 0x180227320 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180227414 (__report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x180227B14 (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_180345880 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_180345880 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
