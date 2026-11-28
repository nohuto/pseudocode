/*
 * XREFs of IppTraceNeighborChangeNotificationEvent @ 0x1C0061E60
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C0061CA4 (IppNotifyNeighborChange.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer @ 0x1C01616B8 (McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer.c)
 */

char __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2)
{
  char result; // al
  __int16 v5; // di
  UCHAR v6; // al
  __int64 v7; // r11
  _DWORD *v8; // rdx
  int v9; // r8d
  __int64 v10; // r10
  _BYTE v11[128]; // [rsp+60h] [rbp-98h] BYREF

  memset(v11, 0, sizeof(v11));
  result = byte_1C0206DAA;
  if ( byte_1C0206DAA < 0 )
  {
    v5 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v5, (__int64)v11, (__int128 *)(a1 + 136), scopeid_unspecified.Value, 0);
    if ( dword_1C01FED64 == 1 )
    {
      v6 = SOCKADDR_SIZE(v5);
      return McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (_DWORD)v8,
               v9,
               v6,
               (__int64)v11,
               v9,
               v10,
               *(_DWORD *)(v7 + 8),
               *v8,
               *(_DWORD *)(a1 + 64),
               a2);
    }
  }
  return result;
}
