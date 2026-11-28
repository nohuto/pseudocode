/*
 * XREFs of RtlCaptureContext_0 @ 0x18008F194
 * Callers:
 *     __report_gsfailure @ 0x18008ED90 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18008EEFC (__report_securityfailure.c)
 *     _invalid_parameter @ 0x18008F070 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
