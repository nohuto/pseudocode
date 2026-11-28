/*
 * XREFs of __report_securityfailure @ 0x1801142D4
 * Callers:
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 * Callees:
 *     sub_180114178 @ 0x180114178 (sub_180114178.c)
 *     capture_current_context @ 0x180114378 (capture_current_context.c)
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
  qword_180700F50 = retaddr;
  dword_180700F40 = -1073740791;
  dword_180700F44 = 1;
  dword_180700F58 = 1;
  unk_180700F60 = v2;
  sub_180114178((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
