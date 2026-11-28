/*
 * XREFs of USBPORT_EtwWriteHcDevice @ 0x1C003DF24
 * Callers:
 *     USBPORT_NeoRemoveDevice @ 0x1C003CFC8 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDevice(__int64 a1, __int64 a2)
{
  __int64 v5; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DEVICE_REMOVAL) )
    return 0;
  v5 = *(_QWORD *)(a1 + 64);
  UserData.Reserved = 0;
  v9 = 0;
  UserData.Ptr = v5 + 5984;
  v7 = a2 + 480;
  UserData.Size = 20;
  v8 = 48;
  return EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DEVICE_REMOVAL, 0LL, 2u, &UserData);
}
