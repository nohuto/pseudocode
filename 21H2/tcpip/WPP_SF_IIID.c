/*
 * XREFs of WPP_SF_IIID @ 0x1C015C258
 * Callers:
 *     IppFillPathInformation @ 0x1C003C9F0 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_17969b417ae03a580b59f5a69cff1519_Traceguids);
}
