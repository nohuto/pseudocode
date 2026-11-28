/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C0162BFC
 * Callers:
 *     IppSendNeighborSolicitation @ 0x1C0033360 (IppSendNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0034388 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C007E640 (IppHandleNeighborSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0090388 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C0090468 (IppSendDadSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00905E4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01941C8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194F28 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0qqbr1br1qq_EtwWriteTransfer @ 0x1C0163008 (McTemplateK0qqbr1br1qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, __int128 *a2, __int128 *a3, char a4)
{
  _DWORD *v4; // r14
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v11; // al
  int v12; // r8d
  _BYTE v13[128]; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v14[128]; // [rsp+D0h] [rbp-B8h] BYREF

  v4 = *(_DWORD **)a1;
  v6 = 2;
  if ( *(char **)(*(_QWORD *)a1 + 40LL) != Ipv4Global )
    v6 = 23;
  memset(v14, 0, sizeof(v14));
  memset(v13, 0, sizeof(v13));
  INETADDR_SETSOCKADDR(v6, (__int64)v14, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v13, a3, scopeid_unspecified.Value, 0);
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0) && (byte_1C0207DE5 & 2) != 0 )
  {
    v11 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbr1br1qq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v11,
             v12,
             *(_DWORD *)(a1 + 8),
             v11,
             (__int64)v14,
             (__int64)v13,
             a4,
             *v4);
  }
  return result;
}
