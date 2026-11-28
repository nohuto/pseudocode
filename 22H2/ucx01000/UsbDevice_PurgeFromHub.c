/*
 * XREFs of UsbDevice_PurgeFromHub @ 0x1C0006D4C
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00070C0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_PurgeFromHub(_QWORD *a1, __int64 a2, char a3)
{
  void (__fastcall *v5)(_QWORD, _QWORD); // rax

  if ( a3 )
  {
    v5 = (void (__fastcall *)(_QWORD, _QWORD))a1[27];
    if ( v5 )
      v5(*(_QWORD *)(a1[3] + 40LL), a1[2]);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x32u,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a2);
  a1[48] = a2;
  a1[46] = UsbDevice_CompleteUsbDevicePurgeToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 3957522688LL);
}
