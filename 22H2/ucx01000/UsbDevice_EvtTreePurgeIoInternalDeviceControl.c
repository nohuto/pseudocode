/*
 * XREFs of UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C00106C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lqqq @ 0x1C000807C (WPP_RECORDER_SF_Lqqq.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Lqq @ 0x1C001779C (WPP_RECORDER_SF_Lqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EvtTreePurgeIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rsi
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r15
  __int64 v11; // rbp
  __int64 result; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  int v16; // [rsp+20h] [rbp-98h]
  int v17; // [rsp+28h] [rbp-90h]
  _OWORD v18[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+70h] [rbp-48h]

  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  LOWORD(v18[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v18);
  v7 = *(_QWORD *)(*((_QWORD *)&v18[0] + 1) + 16LL);
  v10 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      v7,
                      off_1C00288C0)
                  + 24);
  v11 = *(_QWORD *)(v10 + 40);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v17 = a5;
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      v9,
      0x42u,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids);
  }
  if ( a5 == 4788307 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
      WdfDriverGlobals,
      a1,
      0LL,
      0LL);
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
               WdfDriverGlobals,
               a2,
               *(_QWORD *)(v10 + 304));
    if ( (int)result < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_Lqq(WPP_GLOBAL_Control->DeviceExtension, v13, v14, v15, v16, v17, v11, v7);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a2,
        0LL);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1232))(WdfDriverGlobals, a1);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        1,
        68,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a5);
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             3221225488LL);
  }
  return result;
}
