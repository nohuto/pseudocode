/*
 * XREFs of UsbDevice_AbortFromHub @ 0x1C0005EE8
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00070C0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 */

__int64 __fastcall UsbDevice_AbortFromHub(__int64 a1, __int64 a2)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x33u,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a2);
  *(_QWORD *)(a1 + 384) = a2;
  *(_QWORD *)(a1 + 368) = UsbDevice_CompleteUsbDeviceAbortToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 3957522880LL);
}
