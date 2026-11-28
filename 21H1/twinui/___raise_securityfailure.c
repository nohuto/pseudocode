/*
 * XREFs of ___raise_securityfailure @ 0x10126376
 * Callers:
 *     ___report_gsfailure @ 0x101263A0 (___report_gsfailure.c)
 *     ___report_rangecheckfailure @ 0x101264AE (___report_rangecheckfailure.c)
 * Callees:
 *     <none>
 */

BOOL __cdecl __raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // eax

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
