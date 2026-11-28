/*
 * XREFs of WPP_SF_qLDLDD @ 0x1C004251C
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C01EA474 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qLDLDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7877f2081e7f37d3d29461e1216f3325_Traceguids);
}
