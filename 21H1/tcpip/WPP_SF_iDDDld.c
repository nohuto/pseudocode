/*
 * XREFs of WPP_SF_iDDDld @ 0x1C009C11C
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024706C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iDDDld(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bd9bc96c38c731a75682bebbde4d16fc_Traceguids);
}
