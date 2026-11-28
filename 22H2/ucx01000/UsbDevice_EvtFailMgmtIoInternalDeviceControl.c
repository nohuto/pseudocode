/*
 * XREFs of UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C0016F40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EvtFailMgmtIoInternalDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // r8
  unsigned __int16 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // ecx
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-10h]

  switch ( a5 )
  {
    case 2228227:
      v14 = 0LL;
      v12 = 0LL;
      LOWORD(v12) = 40;
      v13 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v12);
      v8 = *((_QWORD *)&v12 + 1);
      if ( *(_WORD *)(*((_QWORD *)&v12 + 1) + 2LL) == 54 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            4u,
            5u,
            0x4Eu,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            a2);
        v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(v8 + 8),
               off_1C00288C0);
        v10 = *(_DWORD *)(v9 + 392);
        if ( (v10 & 1) == 0 )
          goto LABEL_16;
        *(_DWORD *)(v9 + 392) = v10 & 0xFFFFFFFE;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          0x4Fu,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          *(unsigned __int16 *)(*((_QWORD *)&v12 + 1) + 2LL));
      }
      v6 = 3221225486LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v6);
    case 4788251:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = 75;
        goto LABEL_15;
      }
LABEL_16:
      v6 = 0LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v6);
    case 4788267:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = 76;
LABEL_15:
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          5u,
          v7,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a2);
        goto LABEL_16;
      }
      goto LABEL_16;
    case 4788279:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          5u,
          0x4Du,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a2);
      v14 = 0LL;
      v12 = 0LL;
      LOWORD(v12) = 40;
      v13 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v12);
      v6 = *(_DWORD *)(*((_QWORD *)&v12 + 1) + 24LL) != 0 ? 0xC000000E : 0;
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          3u,
          1u,
          0x50u,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a5);
      v6 = 3221225488LL;
      break;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v6);
}
