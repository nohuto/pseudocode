/*
 * XREFs of __raise_securityfailure @ 0x18008ED64
 * Callers:
 *     __report_securityfailure @ 0x18008EEFC (__report_securityfailure.c)
 * Callees:
 *     RtlUnhandledExceptionFilter_0 @ 0x18008F1B8 (RtlUnhandledExceptionFilter_0.c)
 */

NTSTATUS __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *a1)
{
  RtlUnhandledExceptionFilter_0(a1);
  return NtTerminateProcess_0((HANDLE)0xFFFFFFFFFFFFFFFFLL, -1073740791);
}
