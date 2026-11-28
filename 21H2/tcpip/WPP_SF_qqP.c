/*
 * XREFs of WPP_SF_qqP @ 0x1C01B83EC
 * Callers:
 *     FseWskOpSendCommon @ 0x1C01B7FF8 (FseWskOpSendCommon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids);
}
