/*
 * XREFs of WPP_SF_sDDq @ 0x1C0056A00
 * Callers:
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fcea797dbc9b31d36c3117f5ae0db618_Traceguids);
}
