/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0005958
 * Callers:
 *     UcxEndpointStateEntryFunc_Deleting @ 0x1C00055E0 (UcxEndpointStateEntryFunc_Deleting.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x1C00057A0 (UcxEndpointStateEntryFunc_DeletingStale.c)
 *     RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x1C0005890 (RootHub_Pdo_EvtDeviceEnableWakeAtBus.c)
 *     UsbDevice_StartFromHub @ 0x1C0005E30 (UsbDevice_StartFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C0005EE8 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_PurgeFromHub @ 0x1C0006D4C (UsbDevice_PurgeFromHub.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1C0006FBC (Endpoint_ResetCompleteFromHcd.c)
 *     UsbDevice_ResetFromHub @ 0x1C0007970 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C0007BB4 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0008324 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0008B6C (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     _UcxControllerSetFailed @ 0x1C0008CD0 (_UcxControllerSetFailed.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0008F08 (UsbDevice_EndpointsConfigureFromHub.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0009AE0 (RootHub_EvtControlTxHandler.c)
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C000BD70 (UsbDevice_PendingOperationCompleteByEndpoint.c)
 *     RootHub_PortChanged @ 0x1C000BE4C (RootHub_PortChanged.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000D4A8 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Endpoint_Create @ 0x1C000E7A0 (Endpoint_Create.c)
 *     DefaultEndpoint_Create @ 0x1C000EA30 (DefaultEndpoint_Create.c)
 *     _UcxEndpointNeedToCancelTransfers @ 0x1C000EC80 (_UcxEndpointNeedToCancelTransfers.c)
 *     Controller_QueryUsbCapability @ 0x1C000F21C (Controller_QueryUsbCapability.c)
 *     UsbDevice_CompleteUsbDeviceStartToHub @ 0x1C000FF90 (UsbDevice_CompleteUsbDeviceStartToHub.c)
 *     UsbDevice_CompleteUsbDeviceAbortToHub @ 0x1C0010020 (UsbDevice_CompleteUsbDeviceAbortToHub.c)
 *     UsbDevice_CompleteUsbDevicePurgeToHub @ 0x1C0010160 (UsbDevice_CompleteUsbDevicePurgeToHub.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C0010CB0 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C00113B0 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_ForwardEndpointsConfigureToHcd @ 0x1C0011740 (UsbDevice_ForwardEndpointsConfigureToHcd.c)
 *     UsbDevice_ForwardDisableToHcd @ 0x1C00117D0 (UsbDevice_ForwardDisableToHcd.c)
 *     UsbDevice_CompleteResetIrp @ 0x1C00118A0 (UsbDevice_CompleteResetIrp.c)
 *     UsbDevice_CompleteEnable @ 0x1C0011E30 (UsbDevice_CompleteEnable.c)
 *     UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x1C0011F20 (UsbDevice_PendEndpointsConfigureDueToControllerReset.c)
 *     UsbDevice_ForwardResetToHcd @ 0x1C0012000 (UsbDevice_ForwardResetToHcd.c)
 *     Ucx_EvtDriverUnload @ 0x1C0012EE0 (Ucx_EvtDriverUnload.c)
 *     RootHub_AddEndpoint @ 0x1C00135BC (RootHub_AddEndpoint.c)
 *     UsbDevice_CompleteEndpointsConfigure @ 0x1C0016AA0 (UsbDevice_CompleteEndpointsConfigure.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C0016F40 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UsbDevice_PendDisableRequestDueToControllerReset @ 0x1C00174A0 (UsbDevice_PendDisableRequestDueToControllerReset.c)
 *     UsbDevice_PendResetRequestDueToControllerReset @ 0x1C0017540 (UsbDevice_PendResetRequestDueToControllerReset.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C00175DC (UsbDevice_ResetCompleteFromHcd.c)
 *     _UcxUsbDeviceRemoteWakeNotification @ 0x1C0017C10 (_UcxUsbDeviceRemoteWakeNotification.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C0017EBC (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ResetNotificationTimer @ 0x1C0018500 (Endpoint_ResetNotificationTimer.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0019F14 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_StopIdleSynchronous @ 0x1C001A680 (Controller_StopIdleSynchronous.c)
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 *     Usbd_BusQueryBusInformation @ 0x1C001DE00 (Usbd_BusQueryBusInformation.c)
 *     StaticStreams_Create @ 0x1C001E21C (StaticStreams_Create.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C001FDE0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0020290 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C00206A0 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_q(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      va,
      8LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, va, 8LL, 0LL);
}
