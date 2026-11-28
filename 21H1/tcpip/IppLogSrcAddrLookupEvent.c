/*
 * XREFs of IppLogSrcAddrLookupEvent @ 0x1C0159AB8
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002A96C (IppGetAllBestRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppFindSourceAtDpcHelper @ 0x1C006BAFC (IppFindSourceAtDpcHelper.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer @ 0x1C015B8B8 (McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogSrcAddrLookupEvent(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int16 v11; // r15
  int v12; // ebx
  int v13; // r11d
  __int128 *v14; // r8
  int v15; // r11d
  __int128 *v16; // r8
  __int64 result; // rax
  UCHAR v18; // al
  int v19; // edx
  int v20; // r8d
  _QWORD v21[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v22[128]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v23[128]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v24[128]; // [rsp+168h] [rbp+60h] BYREF

  memset(v23, 0, sizeof(v23));
  memset(v22, 0, sizeof(v22));
  memset(v24, 0, sizeof(v24));
  v11 = 2;
  if ( *(char **)(a1 + 40) != Ipv4Global )
    v11 = 23;
  LOBYTE(v12) = 0;
  *(_OWORD *)&v21[1] = 0LL;
  INETADDR_SETSOCKADDR(v11, (__int64)v24, a2, scopeid_unspecified.Value, 0);
  v14 = (__int128 *)&v21[1];
  if ( a3 )
    v14 = a3;
  INETADDR_SETSOCKADDR(v11, (__int64)v23, v14, v13, 0);
  v16 = (__int128 *)&v21[1];
  if ( a4 )
    v16 = a4;
  result = INETADDR_SETSOCKADDR(v11, (__int64)v22, v16, v15, 0);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C45 & 2) != 0 )
  {
    if ( a5 )
      v12 = *(_DWORD *)(a5 + 8);
    v18 = SOCKADDR_SIZE(v11);
    return McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v19,
             v20,
             v18,
             (__int64)v24,
             (__int64)v23,
             v12,
             v19,
             a7,
             (__int64)v22);
  }
  return result;
}
