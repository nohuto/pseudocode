/*
 * XREFs of WPP_SF__IPV4_ @ 0x1C018B770
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018AD6C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B2A4 (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cf9860fe5c3b3537da7702fd62720823_Traceguids,
           a2,
           a4,
           4LL,
           0LL);
}
