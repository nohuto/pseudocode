/*
 * XREFs of __report_securityfailure @ 0x18008EF0C
 * Callers:
 *     __report_rangecheckfailure @ 0x18008EEF0 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x18008ED74 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x18008F1A4 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1802B7310 = retaddr;
  dword_1802B7300 = -1073740791;
  dword_1802B7304 = 1;
  dword_1802B7318 = 1;
  unk_1802B7320 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
