/*
 * XREFs of RtlCaptureContext_0 @ 0x18008F1A4
 * Callers:
 *     __report_gsfailure @ 0x18008EDA0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18008EF0C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x18008F080 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
