/*
 * XREFs of UsbDevice_RemoteWakeNotificationRequest @ 0x1C000D4A8
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000FA6C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0017A68 (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_RemoteWakeNotificationRequest(_QWORD *a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v6; // r15
  int v7; // edx
  KIRQL v8; // r12
  __int64 v9; // rdi
  __int64 *v10; // rdi
  int v11; // edx
  int v12; // ebx
  unsigned __int16 v13; // r9

  if ( !a2 )
  {
    v12 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x3Bu,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a3);
    goto LABEL_23;
  }
  v6 = a1 + 43;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 43);
  v9 = *(_QWORD *)(a2 + 8);
  if ( !a1[42] )
  {
    if ( !v9 )
    {
      v10 = a1 + 44;
      goto LABEL_5;
    }
    v12 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_22:
      KeReleaseSpinLock(v6, v8);
LABEL_23:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a3,
        (unsigned int)v12);
      return;
    }
    v13 = 60;
LABEL_15:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      v13,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a3,
      a1);
    goto LABEL_22;
  }
  if ( !v9 )
  {
    v12 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_22;
    v13 = 61;
    goto LABEL_15;
  }
  v10 = (__int64 *)(v9 + 24);
LABEL_5:
  if ( *v10 )
  {
    v12 = -1073741436;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        5,
        62,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        *v10,
        a3,
        (char)a1);
    }
    goto LABEL_22;
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)()))(WdfFunctions_01015 + 3144))(
          WdfDriverGlobals,
          a3,
          UsbDevice_EvtRemoteWakeRequestCancel);
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qqd(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        5,
        63,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        (char)a1,
        a3,
        v12);
    }
    goto LABEL_22;
  }
  *v10 = a3;
  v10[1] = a2;
  KeReleaseSpinLock(v6, v8);
}
