/*
 * XREFs of WPP_SF_qqiii @ 0x1C004BEA0
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2339b0db513a327210b1e54cf70a675e_Traceguids);
}
