/*
 * XREFs of WPP_SF_Dq @ 0x1C01B69AC
 * Callers:
 *     FseMidlObjectEncode @ 0x1C01B6670 (FseMidlObjectEncode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dq(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_69529f718ace33ad36ec9d74ad59e2c4_Traceguids,
           44LL,
           &v5,
           4LL,
           (__int64 *)va,
           8LL,
           0LL);
}
