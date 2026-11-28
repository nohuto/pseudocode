/*
 * XREFs of WPP_SF__guid_ @ 0x1C01B4074
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01B3630 (FseWskAcceptEvent.c)
 *     CleanupPartition @ 0x1C01B5030 (CleanupPartition.c)
 *     CloseSocketForPartition @ 0x1C01B50D8 (CloseSocketForPartition.c)
 *     FseCloseConnectionSocket @ 0x1C01B5ADC (FseCloseConnectionSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01B5FB0 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpReceive @ 0x1C01B6280 (FseWskOpReceive.c)
 *     FseProcessIncomingMessages @ 0x1C01B6D4C (FseProcessIncomingMessages.c)
 *     SendInvalidVersionResponse @ 0x1C01B8088 (SendInvalidVersionResponse.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__guid_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           0LL);
}
