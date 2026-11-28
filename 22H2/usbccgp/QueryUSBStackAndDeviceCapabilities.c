/*
 * XREFs of QueryUSBStackAndDeviceCapabilities @ 0x1C00071E4
 * Callers:
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     USBD_QueryUsbCapability @ 0x1C000733C (USBD_QueryUsbCapability.c)
 */

void __fastcall QueryUSBStackAndDeviceCapabilities(__int64 a1)
{
  USBD_HANDLE v2; // rcx
  unsigned int v3; // eax
  NTSTATUS UsbCapability; // eax
  int v5; // edx
  NTSTATUS v6; // eax
  __int16 OutputBuffer; // [rsp+40h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(USBD_HANDLE *)(a1 + 1344);
  if ( !v2 )
    return;
  v3 = *((_DWORD *)v2 + 54);
  if ( v3 < 0x602 )
  {
    if ( v3 < 0x600 )
      return;
LABEL_14:
    if ( USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE, 0, 0LL, 0LL) >= 0 )
      return;
    goto LABEL_15;
  }
  *(_BYTE *)(a1 + 1360) = 1;
  UsbCapability = USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_FUNCTION_SUSPEND, 0, 0LL, 0LL);
  if ( UsbCapability < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v5,
        1,
        77,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        UsbCapability);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1362) = 1;
  }
  if ( USBD_QueryUsbCapability(*(USBD_HANDLE *)(a1 + 1344), &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0, 0LL, 0LL) >= 0 )
    *(_BYTE *)(a1 + 1364) = 1;
  v6 = USBD_QueryUsbCapability(
         *(USBD_HANDLE *)(a1 + 1344),
         &GUID_USB_CAPABILITY_DEVICE_CONNECTION_SUPER_SPEED_COMPATIBLE,
         0,
         0LL,
         0LL);
  v2 = *(USBD_HANDLE *)(a1 + 1344);
  if ( v6 < 0 )
    goto LABEL_14;
  OutputBuffer = 0;
  ResultLength = 0;
  if ( USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_STATIC_STREAMS, 2u, (PUCHAR)&OutputBuffer, &ResultLength) < 0
    || !OutputBuffer )
  {
LABEL_15:
    *(_BYTE *)(a1 + 1363) = 1;
  }
}
