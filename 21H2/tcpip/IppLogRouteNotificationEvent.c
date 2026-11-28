/*
 * XREFs of IppLogRouteNotificationEvent @ 0x1C015936C
 * Callers:
 *     IppNotifyRouteChange @ 0x1C0159A80 (IppNotifyRouteChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IppGetAddressesFromRoute @ 0x1C0158304 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqx_EtwWriteTransfer @ 0x1C015B9BC (McTemplateK0qbr0qbr2qqqx_EtwWriteTransfer.c)
 */

char __fastcall IppLogRouteNotificationEvent(__int64 a1, char a2)
{
  char result; // al
  int v5; // r8d
  int v6; // [rsp+60h] [rbp-A0h] BYREF
  int v7; // [rsp+64h] [rbp-9Ch] BYREF
  int v8; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v9[128]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v10[128]; // [rsp+F0h] [rbp-10h] BYREF

  memset(v10, 0, sizeof(v10));
  memset(v9, 0, sizeof(v9));
  v6 = 0;
  v8 = 0;
  v7 = 0;
  result = byte_1C0207DEA;
  if ( byte_1C0207DEA < 0 )
  {
    result = IppGetAddressesFromRoute(a1, &v8, (__int64)v10, &v7, (__int64)v9, &v6);
    if ( dword_1C01FFDA4 == 1 )
    {
      result = byte_1C0207DEA;
      if ( byte_1C0207DEA < 0 )
        return McTemplateK0qbr0qbr2qqqx_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 **(_QWORD **)(a1 + 48),
                 v5,
                 v8,
                 (__int64)v10,
                 v7,
                 (__int64)v9,
                 v6,
                 ***(_DWORD ***)(a1 + 48),
                 *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL),
                 a2);
    }
  }
  return result;
}
