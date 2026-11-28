/*
 * XREFs of LogEtwIcmpMessage @ 0x1C0031CC0
 * Callers:
 *     IppSendControl @ 0x1C0031B8C (IppSendControl.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00A2480 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x1C017CC0C (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 */

char __fastcall LogEtwIcmpMessage(__int64 a1, char a2, char a3, char a4, char a5, __int128 *a6, __int128 *a7)
{
  _UNKNOWN **v7; // rax
  __int16 v12; // bx
  int v13; // edx
  int Value; // r11d
  int v15; // edi
  int v16; // esi
  int v17; // r8d
  int v18; // r9d
  _BYTE v20[128]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v21[128]; // [rsp+E0h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h] BYREF

  v7 = &retaddr;
  if ( (byte_1C0207DE6 & 8) != 0 )
  {
    memset(v21, 0, sizeof(v21));
    memset(v20, 0, sizeof(v20));
    v12 = *(_WORD *)(a1 + 28);
    LOBYTE(v7) = SOCKADDR_SIZE(v12);
    Value = scopeid_unspecified.Value;
    v15 = (unsigned __int8)v7;
    v16 = (unsigned __int8)v7;
    if ( a6 )
      LOBYTE(v7) = INETADDR_SETSOCKADDR(v12, (__int64)v21, a6, scopeid_unspecified.Value, 0);
    else
      v15 = 0;
    v17 = (int)a7;
    if ( a7 )
      LOBYTE(v7) = INETADDR_SETSOCKADDR(v12, (__int64)v20, a7, Value, 0);
    else
      v16 = 0;
    v18 = 1;
    if ( dword_1C01FFDA4 == 1 )
    {
      if ( v12 != 2 )
        v18 = 58;
      LOBYTE(v7) = McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     v13,
                     v17,
                     v18,
                     a2,
                     a3,
                     a4,
                     a5,
                     v15,
                     (__int64)v21,
                     v16,
                     (__int64)v20);
    }
  }
  return (char)v7;
}
