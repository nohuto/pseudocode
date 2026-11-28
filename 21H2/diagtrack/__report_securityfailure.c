/*
 * XREFs of __report_securityfailure @ 0x180148994
 * Callers:
 *     __report_rangecheckfailure @ 0x180148978 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180148838 (__raise_securityfailure.c)
 *     capture_current_context @ 0x180148A38 (capture_current_context.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180392FE0 = retaddr;
  dword_180392FD0 = -1073740791;
  dword_180392FD4 = 1;
  dword_180392FE8 = 1;
  unk_180392FF0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
