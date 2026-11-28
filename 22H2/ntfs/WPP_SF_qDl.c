/*
 * XREFs of WPP_SF_qDl @ 0x1C0053540
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0251FA8 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_03fe5b74891c327b840da5f37d0d2c86_Traceguids);
}
