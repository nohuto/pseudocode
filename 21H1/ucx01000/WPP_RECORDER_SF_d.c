/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0013344
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C0007D0C (Controller_PurgeTransportChangeNotifications.c)
 *     Usbd_BusQueryBusTime @ 0x1C00090F0 (Usbd_BusQueryBusTime.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0009490 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0009AE0 (RootHub_EvtControlTxHandler.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C000A9A8 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     _UcxEndpointCreate @ 0x1C000B100 (_UcxEndpointCreate.c)
 *     _UcxUsbDeviceCreate @ 0x1C000C340 (_UcxUsbDeviceCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C000D850 (RootHub_EvtUSBDInterfaceRequest.c)
 *     Endpoint_Create @ 0x1C000E7A0 (Endpoint_Create.c)
 *     DefaultEndpoint_Create @ 0x1C000EA30 (DefaultEndpoint_Create.c)
 *     UsbDevice_Create @ 0x1C000EDE0 (UsbDevice_Create.c)
 *     Controller_QueryUsbCapability @ 0x1C000F21C (Controller_QueryUsbCapability.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000FC20 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C00106C0 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C00113B0 (UsbDevice_RegisterCompositeDevice.c)
 *     DriverEntry @ 0x1C0012410 (DriverEntry.c)
 *     RootHub_AddEndpoint @ 0x1C00135BC (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0013A8C (RootHub_AddUsbDeviceContext.c)
 *     RootHub_EvtIoDeviceControl @ 0x1C00143E0 (RootHub_EvtIoDeviceControl.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00144F0 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0014A28 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x1C0014FF8 (RootHub_StaticPdoSetup.c)
 *     _UcxRootHubCreate @ 0x1C00165E0 (_UcxRootHubCreate.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C0016F40 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C00186A8 (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C00188C8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C0018DB0 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     Controller_EnableForwardProgress @ 0x1C00191A0 (Controller_EnableForwardProgress.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0019430 (Controller_EvtDefaultIoDeviceControl.c)
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C00197D0 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C0019A48 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C001A050 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_SetIdStrings @ 0x1C001A410 (Controller_SetIdStrings.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C001A880 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 *     StaticStreams_Create @ 0x1C001E21C (StaticStreams_Create.c)
 *     _UcxStaticStreamsCreate @ 0x1C001E4D0 (_UcxStaticStreamsCreate.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001EE0C (USBPORTStyle_UsbFdoUserIoctl.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C001F2CC (USBPORTStyle_UserGetBusStatistics0.c)
 *     Wmi_Create @ 0x1C00219B4 (Wmi_Create.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_d(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, va);
}
