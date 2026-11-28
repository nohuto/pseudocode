/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C00224DC
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C001F7C0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0020B00 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C002241C (UdpDiscardDatagrams.c)
 *     TcpValidateReceive @ 0x1C006B1E0 (TcpValidateReceive.c)
 *     UdpBeginDelivery @ 0x1C011C8E8 (UdpBeginDelivery.c)
 * Callees:
 *     WfpInTransportShimV4Discard @ 0x1C001F210 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C002277C (WfpInTransportShimV6Discard.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00EFE0C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 */

void __fastcall InetInspectReceiveDiscard(
        unsigned __int16 a1,
        int a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        int a6,
        int a7)
{
  int v10; // edi
  __int16 v11; // r11
  unsigned int v12; // r14d
  __int64 *v13; // rcx
  int v14; // r9d
  __int64 v15; // r8
  int v16; // ecx
  int v17; // r11d
  int v18; // ecx
  UCHAR v19; // al
  int v20; // r8d
  _BYTE v21[128]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v22[128]; // [rsp+E0h] [rbp-B8h] BYREF

  v10 = a1;
  v11 = 23;
  v12 = *(_DWORD *)(a5 + 48) - a6;
  if ( (byte_1C0206DA6 & 2) != 0 )
  {
    memset(v22, 0, sizeof(v22));
    memset(v21, 0, sizeof(v21));
    v13 = *(__int64 **)(*(_QWORD *)(a5 + 32) + 16LL);
    v14 = *((_DWORD *)v13 + 2);
    v15 = *v13;
    v16 = (_WORD)v10 == 23 ? 23 : (unsigned __int16)v10;
    INETADDR_SETSOCKADDR(v16, (unsigned int)v22, v15, v14, a3);
    v18 = (_WORD)v10 == (_WORD)v17 ? v17 : (unsigned __int16)v10;
    INETADDR_SETSOCKADDR(v18, (unsigned int)v21, *(_QWORD *)(a5 + 24), *(_DWORD *)(a5 + 20), a4);
    if ( dword_1C01FED64 == 1 )
    {
      v19 = SOCKADDR_SIZE(v10);
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v19,
        v20,
        a2,
        v10,
        v19,
        (__int64)v22,
        v19,
        (__int64)v21,
        a7,
        1);
      v11 = 23;
    }
  }
  if ( v10 == 2 )
  {
    WfpInTransportShimV4Discard(
      *(_QWORD *)(a5 + 32),
      *(_QWORD *)(a5 + 24),
      a2,
      a3,
      a4,
      *(_BYTE *)(a5 + 16) & 1,
      v12,
      a6,
      *(_QWORD *)(a5 + 56),
      *(_DWORD *)(a5 + 64),
      *(_QWORD *)(a5 + 8),
      a7);
  }
  else if ( (_WORD)v10 == v11 )
  {
    WfpInTransportShimV6Discard(
      *(_QWORD *)(a5 + 32),
      *(_QWORD *)(a5 + 24),
      a2,
      a4,
      *(_BYTE *)(a5 + 16) & 1,
      v12,
      a6,
      *(_QWORD *)(a5 + 56),
      *(_DWORD *)(a5 + 64),
      *(_QWORD *)(a5 + 8),
      a7);
  }
}
