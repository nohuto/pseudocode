/*
 * XREFs of WPP_SF_qiiiiDi @ 0x1C004B5B0
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C02264F0 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qiiiiDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids);
}
