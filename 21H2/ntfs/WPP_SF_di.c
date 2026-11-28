/*
 * XREFs of WPP_SF_di @ 0x1C00452DC
 * Callers:
 *     NtfsWriteZerosToPages @ 0x1C01FB4F0 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRange @ 0x1C01FBCB0 (NtfsZeroDaxRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_di(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7708a80f88483d22936b2be73b44ddae_Traceguids,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           8LL,
           0LL);
}
