/*
 * XREFs of __report_securityfailure @ 0x180225E74
 * Callers:
 *     __report_rangecheckfailure @ 0x180225E58 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180225D1C (__raise_securityfailure.c)
 *     capture_current_context @ 0x180225F18 (capture_current_context.c)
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
  qword_180343320 = retaddr;
  dword_180343310 = -1073740791;
  dword_180343314 = 1;
  dword_180343328 = 1;
  unk_180343330 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
