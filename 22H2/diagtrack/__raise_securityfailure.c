/*
 * XREFs of __raise_securityfailure @ 0x180149118
 * Callers:
 *     __report_gsfailure @ 0x180149180 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180149274 (__report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x180149DB0 (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_180391540 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_180391540 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
