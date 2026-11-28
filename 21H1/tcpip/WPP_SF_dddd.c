/*
 * XREFs of WPP_SF_dddd @ 0x1C0186EA0
 * Callers:
 *     IsTrafficMatchV4 @ 0x1C0250CDC (IsTrafficMatchV4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_32b6d53443bd3f89d005668999825889_Traceguids);
}
