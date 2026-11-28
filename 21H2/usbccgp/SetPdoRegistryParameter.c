/*
 * XREFs of SetPdoRegistryParameter @ 0x1C002C6E8
 * Callers:
 *     SetSelectiveSuspendRegistryFlag @ 0x1C0016130 (SetSelectiveSuspendRegistryFlag.c)
 *     InstallExtPropDesc @ 0x1C0026DB0 (InstallExtPropDesc.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BC54 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00047C0 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall SetPdoRegistryParameter(
        PDEVICE_OBJECT DeviceObject,
        const WCHAR *a2,
        void *a3,
        ULONG a4,
        ULONG Type)
{
  int v8; // edx
  NTSTATUS v9; // ebx
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING ValueName; // [rsp+38h] [rbp-20h] BYREF

  DeviceRegKey = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  v9 = IoOpenDeviceRegistryKey(DeviceObject, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v9 >= 0 )
  {
    v9 = ZwSetValueKey(DeviceRegKey, &ValueName, 0, Type, a3, a4);
    ZwClose(DeviceRegKey);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.Dpc.ProcessorHistory,
      v8,
      1,
      18,
      (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
      v9);
  }
  return (unsigned int)v9;
}
