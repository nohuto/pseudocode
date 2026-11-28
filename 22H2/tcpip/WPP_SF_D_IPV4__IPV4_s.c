/*
 * XREFs of WPP_SF_D_IPV4__IPV4_s @ 0x1C01754F4
 * Callers:
 *     IppMulticastForwardingTrace @ 0x1C0174C0C (IppMulticastForwardingTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4__IPV4_s(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e20449ef138f308dfd9188c8c90c69a5_Traceguids);
}
