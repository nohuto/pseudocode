/*
 * XREFs of IppTraceSourceAddressSelection @ 0x1C0179580
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C002B800 (IppUpdateBestSourceAddress.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer @ 0x1C017995C (McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceSourceAddressSelection(__int64 a1, __int64 a2, __int128 *a3, char a4)
{
  __int64 result; // rax
  __int16 v9; // di
  __int64 v10; // r14
  int v11; // r11d
  int v12; // r11d
  UCHAR v13; // al
  int v14; // edx
  int v15; // r8d
  _BYTE v16[128]; // [rsp+60h] [rbp-1A8h] BYREF
  _BYTE v17[128]; // [rsp+E0h] [rbp-128h] BYREF
  _BYTE v18[128]; // [rsp+160h] [rbp-A8h] BYREF

  memset(v18, 0, sizeof(v18));
  memset(v17, 0, sizeof(v17));
  result = (__int64)memset(v16, 0, sizeof(v16));
  if ( a2 )
  {
    v9 = 2;
    v10 = **(_QWORD **)(a1 + 8);
    if ( *(char **)(v10 + 40) != Ipv4Global )
      v9 = 23;
    INETADDR_SETSOCKADDR(v9, (__int64)v18, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v9, (__int64)v17, **(__int128 ***)(a2 + 16), v11, 0);
    result = INETADDR_SETSOCKADDR(v9, (__int64)v16, a3, v12, 0);
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C45 & 2) != 0 )
    {
      v13 = SOCKADDR_SIZE(v9);
      return McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               v14,
               v15,
               v13,
               (__int64)v18,
               (__int64)v17,
               (__int64)v16,
               *(_DWORD *)v10,
               v14,
               v15,
               a4);
    }
  }
  return result;
}
