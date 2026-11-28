/*
 * XREFs of WPP_SF_DDddddddddddd @ 0x1C0187F40
 * Callers:
 *     IPSecTraceCapabilitiesV2 @ 0x1C0187D74 (IPSecTraceCapabilitiesV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDddddddddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a977b2c2fc4e3a09bbc8d406ba146b41_Traceguids);
}
