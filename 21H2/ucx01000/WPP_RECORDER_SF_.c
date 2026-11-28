/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00130B0
 * Callers:
 *     Usbd_BusQueryBusTime @ 0x1C00090F0 (Usbd_BusQueryBusTime.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C000A370 (RootHub_EvtInterruptTxHandler.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000BA48 (Controller_ForwardProgressWorkItemAllocate.c)
 *     RootHub_PortChanged @ 0x1C000BE4C (RootHub_PortChanged.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C000D734 (UsbDevice_UnregisterCompositeDevice.c)
 *     UsbDevice_Create @ 0x1C000EDE0 (UsbDevice_Create.c)
 *     Controller_QueryUsbCapability @ 0x1C000F21C (Controller_QueryUsbCapability.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C0010CB0 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C00113B0 (UsbDevice_RegisterCompositeDevice.c)
 *     DriverEntry @ 0x1C0012410 (DriverEntry.c)
 *     Ucx_ClassBindClient @ 0x1C0012BF0 (Ucx_ClassBindClient.c)
 *     Ucx_ClassDeinitialize @ 0x1C0012D40 (Ucx_ClassDeinitialize.c)
 *     Ucx_ClassInitialize @ 0x1C0012D90 (Ucx_ClassInitialize.c)
 *     Ucx_ClassUnbindClient @ 0x1C0012DF0 (Ucx_ClassUnbindClient.c)
 *     RootHub_Pdo_GetLocationString @ 0x1C0014890 (RootHub_Pdo_GetLocationString.c)
 *     RootHub_StaticPdoSetup @ 0x1C0014FF8 (RootHub_StaticPdoSetup.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C00186A8 (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C00188C8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Controller_FreeDumpData @ 0x1C00198D8 (Controller_FreeDumpData.c)
 *     Controller_GetDumpData @ 0x1C001996C (Controller_GetDumpData.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0019F14 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_SetIdStrings @ 0x1C001A410 (Controller_SetIdStrings.c)
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x1C001CA10 (_UcxControllerSetIdStrings.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C001D050 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     Usbd_BusQueryBusInformation @ 0x1C001DE00 (Usbd_BusQueryBusInformation.c)
 *     Usbd_BusQueryBusTimeEx @ 0x1C001E070 (Usbd_BusQueryBusTimeEx.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x1C001E820 (_UcxStaticStreamsSetStreamInfo.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C001FDE0 (Xrb_SelectConfigAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5)
{
  unsigned __int64 v7; // rdi
  unsigned int v9; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h]

  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, 0LL);
}
