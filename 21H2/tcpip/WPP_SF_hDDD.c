/*
 * XREFs of WPP_SF_hDDD @ 0x1C011F268
 * Callers:
 *     RawCreateEndpoint @ 0x1C00966F0 (RawCreateEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0158fc74a5d93098cc346dc798712d76_Traceguids);
}
