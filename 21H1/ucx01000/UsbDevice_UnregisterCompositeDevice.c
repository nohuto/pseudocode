/*
 * XREFs of UsbDevice_UnregisterCompositeDevice @ 0x1C000D734
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_UnregisterCompositeDevice(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  __int64 v6; // rbp
  unsigned int v7; // ebx
  int v8; // edx

  v2 = (KSPIN_LOCK *)(a1 + 344);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v6 = *(_QWORD *)(a1 + 336);
  v7 = 0;
  if ( v6 )
  {
    *(_QWORD *)(a1 + 336) = 0LL;
    *(_QWORD *)(a1 + 328) = 0LL;
    *(_DWORD *)(a1 + 320) = 0;
    KeReleaseSpinLock(v2, v5);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v6);
  }
  else
  {
    KeReleaseSpinLock(v2, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        5,
        58,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids);
    }
    v7 = -1073741436;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
