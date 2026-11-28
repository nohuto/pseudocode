/*
 * XREFs of LogEtwIcmpDrop @ 0x1C017B138
 * Callers:
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     IppSendControl @ 0x1C005DBEC (IppSendControl.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C005F7D0 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00A0420 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C00A0628 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A08A0 (Icmpv6pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0C88 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C0188CD0 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0188DF4 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018C164 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0195794 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C019A620 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019A744 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019AAEC (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer @ 0x1C017B3C4 (McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer.c)
 */

void __fastcall LogEtwIcmpDrop(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int128 *a8,
        __int128 *a9)
{
  __int16 v13; // bx
  UCHAR v14; // al
  int Value; // r11d
  int v16; // edi
  int v17; // esi
  int v18; // r8d
  int v19; // r9d
  _BYTE v20[128]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v21[128]; // [rsp+F0h] [rbp-A8h] BYREF

  if ( (byte_1C0206DAA & 8) != 0 )
  {
    memset(v21, 0, sizeof(v21));
    memset(v20, 0, sizeof(v20));
    v13 = *(_WORD *)(a1 + 28);
    v14 = SOCKADDR_SIZE(v13);
    Value = scopeid_unspecified.Value;
    v16 = v14;
    v17 = v14;
    if ( a8 )
      INETADDR_SETSOCKADDR(v13, (__int64)v21, a8, scopeid_unspecified.Value, 0);
    else
      v16 = 0;
    v18 = (int)a9;
    if ( a9 )
      INETADDR_SETSOCKADDR(v13, (__int64)v20, a9, Value, 0);
    else
      v17 = 0;
    v19 = 1;
    if ( dword_1C01FED64 == 1 )
    {
      if ( v13 != 2 )
        v19 = 58;
      McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&ICMP_PACKET_DROPS,
        v18,
        v19,
        a2,
        a3,
        a4,
        a5,
        a6,
        a7,
        v16,
        (__int64)v21,
        v17,
        (__int64)v20);
    }
  }
}
