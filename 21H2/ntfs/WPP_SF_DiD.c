/*
 * XREFs of WPP_SF_DiD @ 0x1C004B090
 * Callers:
 *     NtfsScrubData @ 0x1C0225234 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DiD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids);
}
