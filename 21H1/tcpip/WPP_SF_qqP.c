/*
 * XREFs of WPP_SF_qqP @ 0x1C01B7F1C
 * Callers:
 *     FseWskOpSendCommon @ 0x1C01B7B28 (FseWskOpSendCommon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids);
}
