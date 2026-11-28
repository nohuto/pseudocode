/*
 * XREFs of IppTraceNeighborState @ 0x1C0162EBC
 * Callers:
 *     IppNeighborTimeout @ 0x1C002E514 (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C006EFDC (IppUpdateNeighbor.c)
 *     IppMapNeighbor @ 0x1C0070430 (IppMapNeighbor.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0075040 (IpNlpConfirmForwardReachability.c)
 *     IpNlpSuspectNeighborReachability @ 0x1C00795D0 (IpNlpSuspectNeighborReachability.c)
 *     IppProbeNeighborReachability @ 0x1C01627A0 (IppProbeNeighborReachability.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162A30 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer @ 0x1C016323C (McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v5; // bp
  __int64 result; // rax
  UCHAR v9; // al
  _DWORD *v10; // rdx
  int v11; // r8d
  __int64 v12; // r11
  _BYTE v13[128]; // [rsp+60h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = 2;
  if ( *(char **)(*(_QWORD *)v3 + 40LL) != Ipv4Global )
    v5 = 23;
  memset(v13, 0, sizeof(v13));
  result = INETADDR_SETSOCKADDR(v5, (__int64)v13, (__int128 *)(a1 + 136), scopeid_unspecified.Value, 0);
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0)
    && (byte_1C0206C47 & 0x40) != 0 )
  {
    v9 = SOCKADDR_SIZE(v5);
    return McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v10,
             v11,
             *(_DWORD *)(v3 + 8),
             v9,
             (__int64)v13,
             v11,
             v12,
             *(_DWORD *)(a1 + 64),
             a2,
             a3,
             *v10);
  }
  return result;
}
