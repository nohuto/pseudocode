/*
 * XREFs of WPP_SF_dd_IPV6_ @ 0x1C0183628
 * Callers:
 *     IPSecLogWfpValue @ 0x1C024185C (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8e33259112723835b4faf05419973e55_Traceguids);
}
