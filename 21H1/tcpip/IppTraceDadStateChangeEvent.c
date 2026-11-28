/*
 * XREFs of IppTraceDadStateChangeEvent @ 0x1C0166C14
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C007BDB8 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1C0083364 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C0083C38 (IppRestartDad.c)
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     IppDadFailed @ 0x1C01649C4 (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0qbr0qqqqq_EtwWriteTransfer @ 0x1C016726C (McTemplateK0qbr0qqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceDadStateChangeEvent(__int64 a1, char a2, char a3, char a4)
{
  __int64 result; // rax
  __int16 v9; // di
  UCHAR v10; // al
  __int64 v11; // r11
  _DWORD *v12; // rdx
  int v13; // r8d
  _BYTE v14[128]; // [rsp+50h] [rbp-A8h] BYREF

  result = (__int64)memset(v14, 0, sizeof(v14));
  if ( (byte_1C0206C44 & 2) != 0 )
  {
    v9 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v9, (__int64)v14, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( dword_1C01FECA4 == 1 )
    {
      v10 = SOCKADDR_SIZE(v9);
      return McTemplateK0qbr0qqqqq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               (_DWORD)v12,
               v13,
               v10,
               (__int64)v14,
               *(_DWORD *)(v11 + 8),
               *v12,
               a2,
               a3,
               a4);
    }
  }
  return result;
}
