/*
 * XREFs of WPP_RECORDER_SF_PPPP @ 0x1C001B100
 * Callers:
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_PPPP(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-78h]
  __int64 v8; // [rsp+70h] [rbp-28h] BYREF
  __int64 v9; // [rsp+78h] [rbp-20h] BYREF
  __int64 v10; // [rsp+80h] [rbp-18h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va, a5);
  v8 = 208LL;
  v9 = 160LL;
  v10 = 248LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      12LL,
      va,
      8LL,
      &v10,
      8LL,
      &v9,
      8LL,
      &v8,
      8LL,
      0LL);
  LOWORD(v7) = 12;
  return WppAutoLogTrace(a1, 2LL, 1LL, &WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids, v7, va);
}
