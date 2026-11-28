/*
 * XREFs of WPP_SF__IPV4_ @ 0x1C018B6C0
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018ACBC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B1F4 (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7f2a7106338d32b8d0053100dfa81368_Traceguids,
           a2,
           a4,
           4LL,
           0LL);
}
