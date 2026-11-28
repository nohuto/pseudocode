/*
 * XREFs of WPP_SF_hDD @ 0x1C011F540
 * Callers:
 *     RawCreateEndpoint @ 0x1C008B1C0 (RawCreateEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4a06b38bf32b3fe6df71622663f08319_Traceguids);
}
