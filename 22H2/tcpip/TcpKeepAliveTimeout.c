/*
 * XREFs of TcpKeepAliveTimeout @ 0x1C004CD84
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C006AB50 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTcbDelay @ 0x1C004CE30 (TcpTcbDelay.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C008790C (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

char __fastcall TcpKeepAliveTimeout(unsigned int *SpinLock, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // dl
  char v6; // cl
  __int64 v7; // rdx
  int v8; // ecx
  ADDRESS_FAMILY v10; // r14
  KSPIN_LOCK v11; // rcx
  ADDRESS_FAMILY v12; // di
  int v13; // r10d
  bool v14; // bl
  char *v15; // rax
  __int64 v16; // rsi
  UCHAR v17; // al
  int v18; // edx
  int v19; // edi
  UCHAR v20; // al
  __int64 v21; // rdx
  unsigned int *v22; // [rsp+60h] [rbp-38h] BYREF
  __int64 v23; // [rsp+68h] [rbp-30h]

  v4 = *((_BYTE *)SpinLock + 642);
  if ( v4 >= *((_BYTE *)SpinLock + 679) )
  {
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v23 = 0LL;
      if ( (byte_1C0206DA1 & 2) != 0 )
      {
        v10 = 23;
        v11 = *((_QWORD *)SpinLock + 2);
        v12 = 23;
        v13 = SpinLock[29] & 0x10;
        if ( !v13 )
        {
          v12 = *(_WORD *)(v11 + 24);
          v11 = *((_QWORD *)SpinLock + 2);
          v10 = *(_WORD *)(v11 + 24);
        }
        v14 = v13 != 0;
        v15 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v11 + 24),
                v13 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v23 = 0LL;
        v16 = (__int64)v15;
        v22 = SpinLock;
        v17 = SOCKADDR_SIZE(v12);
        LOBYTE(v18) = v14;
        v19 = v17;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v18,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v20 = SOCKADDR_SIZE(v10);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
          (unsigned int)&v22,
          v20,
          v21,
          v19,
          v16,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    SpinLock[29] |= 0x400u;
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return 0;
  }
  else
  {
    *((_BYTE *)SpinLock + 642) = v4 + 1;
    v6 = v4 + 1;
    if ( v4 == 0xFF )
      v6 = -1;
    v7 = SpinLock[173];
    *((_BYTE *)SpinLock + 642) = v6;
    v8 = SpinLock[29] | 0x8000;
    SpinLock[29] = v8;
    if ( (v7 & 0x40) == 0 )
      SpinLock[29] = v8 | 0x40000;
    LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTcbDelay(SpinLock, v7, a3, a4);
    return 1;
  }
}
