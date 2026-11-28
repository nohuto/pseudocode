/*
 * XREFs of Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000FC20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtAddress0OwnershipIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v5; // rdi
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r8
  _OWORD v11[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-18h]

  v5 = a2;
  if ( a5 == 4788231 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
      WdfDriverGlobals,
      a1,
      0LL,
      0LL);
    v12 = 0LL;
    memset(v11, 0, sizeof(v11));
    LOWORD(v11[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      v5,
      v11);
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C0028990);
    v8 = *((_QWORD *)&v11[0] + 1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        1u,
        0x35u,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
        *(_QWORD *)(*((_QWORD *)&v11[0] + 1) + 8LL),
        *(_QWORD *)(*((_QWORD *)&v11[0] + 1) + 16LL));
    v9 = 0LL;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v7 + 24) = *(_QWORD *)(v8 + 16);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        1,
        54,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
        a5);
    }
    v9 = 3221225488LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           v5,
           v9);
}
