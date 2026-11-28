/*
 * XREFs of WPP_SF__guid_dD @ 0x1C01BA060
 * Callers:
 *     FseSendResponseMessage @ 0x1C01B9518 (FseSendResponseMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_dD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
           21LL,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
