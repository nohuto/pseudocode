/*
 * XREFs of WPP_SF_dd @ 0x1C0043BF4
 * Callers:
 *     NtfsZeroDaxRangeInternal @ 0x1C01F8660 (NtfsZeroDaxRangeInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7708a80f88483d22936b2be73b44ddae_Traceguids);
}
