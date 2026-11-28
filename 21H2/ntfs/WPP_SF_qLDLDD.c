/*
 * XREFs of WPP_SF_qLDLDD @ 0x1C0043BB0
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qLDLDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a983277d3c763c00299a31153925bd59_Traceguids);
}
