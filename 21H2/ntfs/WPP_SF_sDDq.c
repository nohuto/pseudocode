/*
 * XREFs of WPP_SF_sDDq @ 0x1C0058160
 * Callers:
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_525459da9d42324cc16d1bd0cefdd3f6_Traceguids);
}
