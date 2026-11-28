/*
 * XREFs of Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C00197D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C001A050 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C001A880 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v8; // rax
  __int64 v9; // rcx

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v8,
                     off_1C0028848)
                 + 8);
  if ( a5 == 2229352 )
    return Controller_RegisterTransportCharacteristicsChangeNotification(v9, a2, a3, a4);
  if ( a5 == 2229360 )
    return Controller_UnregisterTransportCharacteristicsChangeNotification(v9, a2, a3, a4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x64u,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      a5);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225488LL);
}
