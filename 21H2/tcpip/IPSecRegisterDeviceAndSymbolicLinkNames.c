/*
 * XREFs of IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025E5F0
 * Callers:
 *     NlStartup @ 0x1C025E084 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpAllowBfeGenericAll @ 0x1C014D298 (WfpAllowBfeGenericAll.c)
 *     IPSecDriverDeInitialize @ 0x1C0233A1C (IPSecDriverDeInitialize.c)
 */

__int64 __fastcall IPSecRegisterDeviceAndSymbolicLinkNames(PDEVICE_OBJECT *DeviceObject, PDRIVER_OBJECT DriverObject)
{
  _UNICODE_STRING *v2; // r14
  NTSTATUS Device; // eax
  __int64 v6; // rcx
  const char *v7; // rdx
  __int64 v8; // rdi

  v2 = (_UNICODE_STRING *)(DeviceObject + 2);
  RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 1, L"\\Device\\NXTIPSEC");
  Device = IoCreateDevice(DriverObject, 0, v2, 0x12u, 0x100u, 0, DeviceObject);
  if ( Device )
  {
    v7 = "IoCeateDevice";
    goto LABEL_3;
  }
  v8 = WfpAllowBfeGenericAll((__int64)*DeviceObject);
  if ( !v8 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 2, L"\\DosDevices\\NXTIPSECDevice");
    Device = IoCreateSymbolicLink((PUNICODE_STRING)DeviceObject + 2, v2);
    if ( !Device )
    {
      *((_DWORD *)DeviceObject + 12) = 1;
      DeviceObject[1] = (PDEVICE_OBJECT)DriverObject;
LABEL_8:
      if ( !v8 )
        return v8;
      goto LABEL_9;
    }
    v7 = "IoCreateSymbolicLink";
LABEL_3:
    v8 = WfpReportSysErrorAsNtStatus(v6, (int)v7, Device);
    goto LABEL_8;
  }
LABEL_9:
  IPSecDriverDeInitialize((__int64)DeviceObject);
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecRegisterDeviceAndSymbolicLinkNames");
  return v8;
}
