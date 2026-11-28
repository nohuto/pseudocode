/*
 * XREFs of WPP_SF_dqii @ 0x1C0130D60
 * Callers:
 *     AleProcessPreclassifyReauth @ 0x1C012ECD4 (AleProcessPreclassifyReauth.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dqii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cb5bd9089be43154efe7f230ea4e6506_Traceguids);
}
