/*
 * XREFs of WPP_SF_qDDDD @ 0x1C011947C
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C011848C (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids);
}
