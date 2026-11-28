/*
 * XREFs of WfpAleRegisterDevice @ 0x1C0141430
 * Callers:
 *     WfpAleInitializeIo @ 0x1C0140C84 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllowBfeGenericAll @ 0x1C014D298 (WfpAllowBfeGenericAll.c)
 */

__int64 __fastcall WfpAleRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  const char *v6; // rdx
  __int64 v7; // rbx
  PDEVICE_OBJECT v8; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\WfpAle");
  v4 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, DeviceObject);
  if ( v4 )
  {
    v6 = "IoCreateDevice";
LABEL_3:
    v7 = WfpReportSysErrorAsNtStatus(v5, (int)v6, v4);
    goto LABEL_8;
  }
  v8 = *DeviceObject;
  deviceCreated = 1;
  v7 = WfpAllowBfeGenericAll(v8);
  if ( v7 )
  {
LABEL_9:
    WfpReportError(v7, (int)"WfpAleRegisterDevice");
    return v7;
  }
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
  v4 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
  if ( v4 )
  {
    v6 = "IoCreateSymbolicLink";
    goto LABEL_3;
  }
  symbolsLinkCreated = 1;
LABEL_8:
  if ( v7 )
    goto LABEL_9;
  return v7;
}
