/*
 * XREFs of WPP_SF_qqdP @ 0x1C01B6900
 * Callers:
 *     FseWskReceiveIrpCompletionRoutine @ 0x1C01B6670 (FseWskReceiveIrpCompletionRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqdP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids);
}
