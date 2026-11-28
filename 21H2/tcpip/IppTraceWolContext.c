/*
 * XREFs of IppTraceWolContext @ 0x1C0166D68
 * Callers:
 *     IppAddWolForAddress @ 0x1C0164044 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C0164380 (IppClearWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C016580C (IppFindOrCreateWolContext.c)
 *     IppHandleWolContextEviction @ 0x1C0165C0C (IppHandleWolContextEviction.c)
 *     IppRemoveWolForAddress @ 0x1C01665F0 (IppRemoveWolForAddress.c)
 *     IppSetWolContext @ 0x1C0166920 (IppSetWolContext.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer @ 0x1C016743C (McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  char v6; // si
  __int16 v8; // r14
  __int64 result; // rax
  int v10; // ebx
  int v11; // r11d
  _WORD *v12; // rsi
  __int64 v13; // r15
  __int128 *v14; // rbp
  UCHAR v15; // al
  int v16; // r8d
  _WORD v18[64]; // [rsp+70h] [rbp-1B8h] BYREF
  _WORD v19[128]; // [rsp+F0h] [rbp-138h] BYREF

  v6 = a3;
  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
  memset(&v18[1], 0, 0x7EuLL);
  result = (__int64)memset(v19, 0, sizeof(v19));
  LOBYTE(v10) = 0;
  v18[0] = v8;
  v19[0] = v8;
  v19[64] = v8;
  if ( a2 )
  {
    INETADDR_SETSOCKADDR(v8, (__int64)v18, (__int128 *)(a2 + 20), scopeid_unspecified.Value, 0);
    result = *(unsigned int *)(a2 + 68);
    if ( (_DWORD)result )
    {
      v12 = v19;
      v13 = (unsigned int)result;
      v14 = (__int128 *)(a2 + 36);
      do
      {
        result = INETADDR_SETSOCKADDR(v8, (__int64)v12, v14++, v11, 0);
        v12 += 64;
        --v13;
      }
      while ( v13 );
      v6 = a3;
    }
  }
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0) && (byte_1C0207DE8 & 8) != 0 )
  {
    if ( a2 )
      v10 = *(_DWORD *)(a2 + 16);
    v15 = SOCKADDR_SIZE(v8);
    return McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v15,
             v16,
             *(_DWORD *)(a1 + 8),
             v15,
             v10,
             (__int64)v18,
             (__int64)v19,
             (__int64)&v19[64],
             v16,
             v6,
             a4);
  }
  return result;
}
