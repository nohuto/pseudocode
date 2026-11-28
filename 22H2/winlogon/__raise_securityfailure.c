/*
 * XREFs of __raise_securityfailure @ 0x140038A84
 * Callers:
 *     __report_gsfailure @ 0x140038AC0 (__report_gsfailure.c)
 *     __report_rangecheckfailure @ 0x140038C38 (__report_rangecheckfailure.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
