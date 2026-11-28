/*
 * XREFs of __report_securityfailure @ 0x18008EEFC
 * Callers:
 *     __report_rangecheckfailure @ 0x18008EEE0 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x18008ED64 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x18008F194 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1802B6310 = retaddr;
  dword_1802B6300 = -1073740791;
  dword_1802B6304 = 1;
  dword_1802B6318 = 1;
  unk_1802B6320 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
