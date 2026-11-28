/*
 * XREFs of __report_gsfailure @ 0x180149180
 * Callers:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 * Callees:
 *     __raise_securityfailure @ 0x180149118 (__raise_securityfailure.c)
 *     capture_previous_context @ 0x18014938C (capture_previous_context.c)
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180390FE0 = retaddr;
  ContextRecord.Rcx = v2;
  dword_180390FD0 = -1073740791;
  dword_180390FD4 = 1;
  dword_180390FE8 = 1;
  unk_180390FF0 = 2LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
