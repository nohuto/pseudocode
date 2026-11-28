/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C0003C88
 * Callers:
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0022BE0 (DispatchFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qc(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  v7 = a2;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.ActiveThreadCount)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      1LL,
      0LL);
  LOWORD(v9) = a4;
  return WppAutoLogTrace(
           a1,
           v7,
           2LL,
           &WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
           v9,
           (__int64 *)va,
           8LL,
           va1,
           1LL,
           0LL);
}
