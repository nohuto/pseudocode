/*
 * XREFs of PciOpenKey @ 0x1C004D404
 * Callers:
 *     PciGetMessageRangeElements @ 0x1C004B614 (PciGetMessageRangeElements.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C0050534 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0058530 (VmProxyReadDevicePathsFromRegistry.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C006D1FC (VmProxyWriteDevicePathsToRegistry.c)
 *     PciInitializeBusIdleTimeout @ 0x1C0070200 (PciInitializeBusIdleTimeout.c)
 *     PciBuildHackTable @ 0x1C00702C4 (PciBuildHackTable.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C00704A4 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 *     PciInitConsoleLock @ 0x1C007129C (PciInitConsoleLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  _UNICODE_STRING v10; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v10 = 0LL;
  RtlInitUnicodeString(&v10, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v10;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
    *a5 = v8;
  return v8 >= 0;
}
