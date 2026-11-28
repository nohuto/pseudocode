/*
 * XREFs of __security_check_cookie @ 0x1C00123C0
 * Callers:
 *     Etw_UrbComplete @ 0x1C00015D0 (Etw_UrbComplete.c)
 *     McTemplateK0pppppnq_EtwWriteTransfer @ 0x1C00018A0 (McTemplateK0pppppnq_EtwWriteTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0001F70 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0002AD0 (Urb_USBPORTStyle_ProcessURB.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C00032A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0003470 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C00036B0 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x1C0003A40 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     Etw_TransferXrbDispatch @ 0x1C0003B20 (Etw_TransferXrbDispatch.c)
 *     McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x1C0003D40 (McTemplateK0ppppphnNR5q_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C0003E40 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     Etw_ClassVendorUrbDispatch @ 0x1C00040F0 (Etw_ClassVendorUrbDispatch.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0004310 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0004550 (UrbHandler_Legacy_ControlTransferEx.c)
 *     Etw_GetSetDescriptorUrbDispatch @ 0x1C0004B48 (Etw_GetSetDescriptorUrbDispatch.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x1C0005078 (McTemplateK0pppn_EtwWriteTransfer.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_ResetFromHub @ 0x1C0007970 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C0007BB4 (UsbDevice_DisableFromHub.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C0007D0C (Controller_PurgeTransportChangeNotifications.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x1C0008ABC (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0008F08 (UsbDevice_EndpointsConfigureFromHub.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0009AE0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C000A370 (RootHub_EvtInterruptTxHandler.c)
 *     McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x1C000C9C4 (McTemplateK0pqqqqqqqsssz_EtwWriteTransfer.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Etw_EnableCallback @ 0x1C000E100 (Etw_EnableCallback.c)
 *     UsbDevice_Create @ 0x1C000EDE0 (UsbDevice_Create.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000FC20 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C00106C0 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x1C0010A1C (McTemplateK0ppz_EtwWriteTransfer.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C0010AE0 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     Etw_GetMsFeatureUrbDispatch @ 0x1C0011D04 (Etw_GetMsFeatureUrbDispatch.c)
 *     DriverEntry @ 0x1C0012410 (DriverEntry.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0014A28 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x1C0014FF8 (RootHub_StaticPdoSetup.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C0016F40 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x1C001724C (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Endpoint_SetPriority @ 0x1C0018610 (Endpoint_SetPriority.c)
 *     Controller_GetTransportCharacteristics @ 0x1C0019A48 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C001A050 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C001A880 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C001AE38 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 *     Etw_GetConfigurationUrbDispatch @ 0x1C0020C80 (Etw_GetConfigurationUrbDispatch.c)
 *     Etw_GetInterfaceUrbDispatch @ 0x1C0020D80 (Etw_GetInterfaceUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C0020E80 (Etw_GetStatusUrbDispatch.c)
 *     Etw_SetClearFeatureUrbDispatch @ 0x1C0020FC8 (Etw_SetClearFeatureUrbDispatch.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C00218E0 (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x1C0021924 (McTemplateK0ppqp_EtwWriteTransfer.c)
 *     Wmi_Create @ 0x1C00219B4 (Wmi_Create.c)
 *     __GSHandlerCheckCommon @ 0x1C002210C (__GSHandlerCheckCommon.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
