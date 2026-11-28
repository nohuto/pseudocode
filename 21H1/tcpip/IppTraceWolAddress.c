/*
 * XREFs of IppTraceWolAddress @ 0x1C0166D0C
 * Callers:
 *     IppAddWolForAddress @ 0x1C01641B4 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C0166690 (IppRemoveWolForAddress.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0qqbr1qq_EtwWriteTransfer @ 0x1C016742C (McTemplateK0qqbr1qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceWolAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v7; // si
  __int64 result; // rax
  char v9; // r11
  UCHAR v10; // al
  int v11; // r8d
  _BYTE v12[128]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL);
  memset(v12, 0, sizeof(v12));
  result = INETADDR_SETSOCKADDR(v7, (__int64)v12, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
  if ( dword_1C01FECA4 == 1
    && (TcpipTraceFiltersExist == v9 || (*(_BYTE *)(v3 + 412) & 2) != 0)
    && (byte_1C0206C48 & 8) != 0 )
  {
    v10 = SOCKADDR_SIZE(v7);
    return McTemplateK0qqbr1qq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v10,
             v11,
             *(_DWORD *)(v3 + 8),
             v10,
             (__int64)v12,
             a2,
             a3);
  }
  return result;
}
