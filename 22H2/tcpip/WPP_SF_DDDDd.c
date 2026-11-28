/*
 * XREFs of WPP_SF_DDDDd @ 0x1C01AECE4
 * Callers:
 *     RssRefreshLinkState @ 0x1C02296A4 (RssRefreshLinkState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8ff48eb763ec302b269212b2b311a108_Traceguids);
}
