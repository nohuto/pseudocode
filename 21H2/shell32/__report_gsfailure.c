/*
 * XREFs of __report_gsfailure @ 0x1801141E0
 * Callers:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 * Callees:
 *     sub_180114178 @ 0x180114178 (sub_180114178.c)
 *     capture_previous_context @ 0x1801143EC (capture_previous_context.c)
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t _StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = _StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180700F50 = retaddr;
  ContextRecord.Rcx = v2;
  dword_180700F40 = -1073740791;
  dword_180700F44 = 1;
  dword_180700F58 = 1;
  unk_180700F60 = 2LL;
  sub_180114178((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
