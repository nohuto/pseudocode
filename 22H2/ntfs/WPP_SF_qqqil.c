/*
 * XREFs of WPP_SF_qqqil @ 0x1C0043964
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0011CEC (NtfsSetOrClearBitsUsingBaseMcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqil(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids);
}
