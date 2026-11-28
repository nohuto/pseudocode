/*
 * XREFs of WPP_SF_qqd @ 0x1C004C2EC
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0188B3C (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2b395da4b76f36d5c7485e018275e537_Traceguids);
}
