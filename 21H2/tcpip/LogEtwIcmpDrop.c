/*
 * XREFs of LogEtwIcmpDrop @ 0x1C017CA78
 * Callers:
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     IppSendControl @ 0x1C0031B8C (IppSendControl.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0033770 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00A2480 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C00A2688 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A2900 (Icmpv6pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A2CE8 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C018A750 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C018A874 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DBE4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C019C0C0 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019C1E4 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019C58C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer @ 0x1C017CD04 (McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer.c)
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

  if ( (byte_1C0207DEA & 8) != 0 )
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
    if ( dword_1C01FFDA4 == 1 )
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
