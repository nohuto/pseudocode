/*
 * XREFs of WPP_SF_iqiDDd @ 0x1C00434DC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C01161F8 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iqiDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids);
}
