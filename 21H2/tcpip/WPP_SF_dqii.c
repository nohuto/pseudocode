/*
 * XREFs of WPP_SF_dqii @ 0x1C0132660
 * Callers:
 *     AleProcessPreclassifyReauth @ 0x1C0130534 (AleProcessPreclassifyReauth.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dqii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bb77f298e1743b79944852f5290c4bf9_Traceguids);
}
