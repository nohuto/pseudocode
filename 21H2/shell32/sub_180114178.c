/*
 * XREFs of sub_180114178 @ 0x180114178
 * Callers:
 *     __report_gsfailure @ 0x1801141E0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x1801142D4 (__report_securityfailure.c)
 * Callees:
 *     sub_180114F3C @ 0x180114F3C (sub_180114F3C.c)
 */

BOOL __fastcall sub_180114178(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_1807014B0 = IsDebuggerPresent();
  sub_180114F3C(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_1807014B0 )
    sub_180114F3C(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
