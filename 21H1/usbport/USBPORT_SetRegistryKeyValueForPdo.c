/*
 * XREFs of USBPORT_SetRegistryKeyValueForPdo @ 0x1C001BC5C
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001A404 (USBPORT_StartDevice.c)
 *     USBPORT_EnableDeviceInterface @ 0x1C001BBBC (USBPORT_EnableDeviceInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_SetRegistryKeyValueForPdo(
        _DEVICE_OBJECT *a1,
        __int64 a2,
        ULONG a3,
        const WCHAR *a4,
        __int64 a5,
        PVOID Data,
        ULONG DataSize)
{
  NTSTATUS v9; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  KeyHandle = 0LL;
  DestinationString = 0LL;
  v9 = IoOpenDeviceRegistryKey(a1, 1u, 0x1F0000u, &KeyHandle);
  if ( v9 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a4);
    v9 = ZwSetValueKey(KeyHandle, &DestinationString, 0, a3, Data, DataSize);
    ZwClose(KeyHandle);
  }
  return (unsigned int)v9;
}
