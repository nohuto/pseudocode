/*
 * XREFs of WPP_SF_dd_IPV6_ @ 0x1C01834E4
 * Callers:
 *     IPSecLogWfpValue @ 0x1C024083C (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_32bfe074625c3edacbbee4136707d69a_Traceguids);
}
