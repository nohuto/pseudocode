/*
 * XREFs of WPP_SF_qqqiiDq @ 0x1C00435D8
 * Callers:
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiiDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_22adf3c4bc1e396788e3cff96ddcd262_Traceguids);
}
