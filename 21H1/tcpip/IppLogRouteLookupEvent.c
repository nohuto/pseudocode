/*
 * XREFs of IppLogRouteLookupEvent @ 0x1C0159368
 * Callers:
 *     IppFindNextHopAtDpcHelper @ 0x1C002CB10 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C002CCBC (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     IppAddressFromNextHop @ 0x1C0097C40 (IppAddressFromNextHop.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0sqbr1br1qqqqbr1q_EtwWriteTransfer @ 0x1C015C1F0 (McTemplateK0sqbr1br1qqqqbr1q_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  __int16 v13; // r15
  int v14; // ebx
  int v15; // r11d
  __int128 *v16; // r8
  int v17; // r11d
  __int128 *Hop; // rax
  __int64 result; // rax
  UCHAR v20; // al
  int v21; // edx
  char v22; // r9
  __int128 v23; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[128]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v25[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v26[128]; // [rsp+180h] [rbp+80h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  memset(v24, 0, sizeof(v24));
  v13 = 2;
  if ( *(char **)(a1 + 40) != Ipv4Global )
    v13 = 23;
  LOBYTE(v14) = 0;
  v23 = 0LL;
  INETADDR_SETSOCKADDR(v13, (__int64)v26, a3, scopeid_unspecified.Value, 0);
  v16 = &v23;
  if ( a4 )
    v16 = a4;
  INETADDR_SETSOCKADDR(v13, (__int64)v25, v16, v15, 0);
  if ( a6 )
    Hop = (__int128 *)IppAddressFromNextHop(a6);
  else
    Hop = &v23;
  result = INETADDR_SETSOCKADDR(v13, (__int64)v24, Hop, v17, 0);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C45 & 2) != 0 )
  {
    if ( a5 )
      v14 = *(_DWORD *)(a5 + 8);
    v20 = SOCKADDR_SIZE(v13);
    return McTemplateK0sqbr1br1qqqqbr1q_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v21,
             v20,
             a2,
             v20,
             (__int64)v26,
             (__int64)v25,
             v14,
             v21,
             a8,
             v22,
             (__int64)v24,
             a9);
  }
  return result;
}
