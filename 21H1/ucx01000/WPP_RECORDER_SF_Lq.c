/*
 * XREFs of WPP_RECORDER_SF_Lq @ 0x1C0015EA0
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0006E60 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_IrpCompletion @ 0x1C0014940 (RootHub_Pdo_IrpCompletion.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_Lq(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      8LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(a1, 5LL, 3LL, &WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids, v8, (__int64 *)va);
}
