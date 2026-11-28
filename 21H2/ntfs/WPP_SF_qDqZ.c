/*
 * XREFs of WPP_SF_qDqZ @ 0x1C004BAE8
 * Callers:
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteScb @ 0x1C0123BC0 (NtfsDeleteScb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_11af5e9cca893cd90edacee8a0f3c1cd_Traceguids);
}
