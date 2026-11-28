/*
 * XREFs of WPP_SF__guid_DD @ 0x1C00AA2E4
 * Callers:
 *     FseProcessIncomingMessages @ 0x1C01B8908 (FseProcessIncomingMessages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_DD(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  int v5[6]; // [rsp+60h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  v5[0] = 1024;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, __int64 *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v5,
           4LL,
           0LL);
}
