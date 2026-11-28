/*
 * XREFs of WPP_SF_hDDd @ 0x1C011F61C
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008B4C0 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4a06b38bf32b3fe6df71622663f08319_Traceguids);
}
