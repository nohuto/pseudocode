/*
 * XREFs of WPP_SF_IIID @ 0x1C015A9E8
 * Callers:
 *     IppFillPathInformation @ 0x1C002BB40 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_41d50e27bb0637ce2515575202b328a0_Traceguids);
}
