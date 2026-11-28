/*
 * XREFs of PciCreateControlDevice @ 0x1C0058394
 * Callers:
 *     PciAddDevice @ 0x1C0041850 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0058530 (VmProxyReadDevicePathsFromRegistry.c)
 *     WdmlibInit @ 0x1C00585EC (WdmlibInit.c)
 *     PciCleanupCtrlDevExt @ 0x1C0061DD4 (PciCleanupCtrlDevExt.c)
 */

__int64 PciCreateControlDevice()
{
  PDRIVER_OBJECT v0; // rbx
  int DevicePathsFromRegistry; // ebx
  _LIST_ENTRY *Flink; // rbx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-19h] BYREF
  __int128 v6; // [rsp+80h] [rbp-9h]
  __int128 v7; // [rsp+90h] [rbp+7h]
  __int128 v8; // [rsp+A0h] [rbp+17h]
  __int128 v9; // [rsp+B0h] [rbp+27h]
  __int128 v10; // [rsp+C0h] [rbp+37h]

  DestinationString = 0LL;
  v6 = *(_OWORD *)L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  SymbolicLinkName = 0LL;
  v8 = *(_OWORD *)L"A;;GA;;;BA)(A;;GA;;;NS)";
  v7 = *(_OWORD *)L"A;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  v10 = *(_OWORD *)L"A;;;NS)";
  v9 = *(_OWORD *)L"BA)(A;;GA;;;NS)";
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PciControl");
  v0 = PciDriverObject;
  if ( !WdmlibInitialized )
    WdmlibInit();
  DevicePathsFromRegistry = ((__int64 (__fastcall *)(PDRIVER_OBJECT, __int64, _UNICODE_STRING *))PfnIoCreateDeviceSecure)(
                              v0,
                              48LL,
                              &DestinationString);
  if ( DevicePathsFromRegistry < 0 )
    goto LABEL_7;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PciControl");
  IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  Flink = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink;
  *Flink = 0LL;
  Flink[1] = 0LL;
  Flink[2] = 0LL;
  KeInitializeEvent((PRKEVENT)&Flink->Blink, SynchronizationEvent, 1u);
  LODWORD(Flink->Flink) = 1130980176;
  DevicePathsFromRegistry = VmProxyReadDevicePathsFromRegistry(Flink);
  if ( DevicePathsFromRegistry < 0 )
  {
LABEL_7:
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink )
    {
      PciCleanupCtrlDevExt(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink);
      IoDeleteDevice((PDEVICE_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
    }
  }
  else
  {
    LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[3].Flink) &= ~0x80u;
    return 0;
  }
  return (unsigned int)DevicePathsFromRegistry;
}
