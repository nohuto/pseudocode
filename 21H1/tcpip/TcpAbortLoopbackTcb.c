/*
 * XREFs of TcpAbortLoopbackTcb @ 0x1C0101D94
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C00524D0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpAbortLoopbackTcb(unsigned __int64 SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  ADDRESS_FAMILY v5; // r15
  KSPIN_LOCK v6; // r10
  ADDRESS_FAMILY v7; // di
  int v8; // r8d
  bool v9; // bl
  char *v10; // rsi
  UCHAR v11; // al
  int v12; // edx
  int v13; // edi
  UCHAR v14; // al
  __int64 v15; // rdx
  _OWORD *v16; // rax
  unsigned __int128 v18; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0) )
  {
    v18 = 0LL;
    if ( (byte_1C0206C41 & 2) != 0 )
    {
      v5 = 23;
      v6 = *(_QWORD *)(SpinLock + 16);
      v7 = 23;
      v8 = *(_DWORD *)(SpinLock + 116) & 0x10;
      if ( !v8 )
      {
        v7 = *(_WORD *)(v6 + 24);
        v6 = *(_QWORD *)(SpinLock + 16);
        v5 = *(_WORD *)(v6 + 24);
      }
      v9 = v8 != 0;
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v6 + 24),
              v8 != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
              *(_WORD *)(SpinLock + 114));
      v18 = SpinLock;
      v11 = SOCKADDR_SIZE(v7);
      LOBYTE(v12) = v9;
      v13 = v11;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(SpinLock + 16),
        v12,
        **(_QWORD **)(SpinLock + 24),
        *(_WORD *)(SpinLock + 112));
      v14 = SOCKADDR_SIZE(v5);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ABORT_TCB_REQUEST,
        (const GUID *)&v18,
        v14,
        v15,
        v13,
        (__int64)v10,
        0,
        0,
        0,
        SpinLock,
        0);
    }
  }
  if ( (*(_BYTE *)(SpinLock + 120) & 2) != 0 || *(_QWORD *)(SpinLock + 576) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v16 = (_OWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    *(_QWORD *)(SpinLock + 576) = v16;
    if ( v16 )
    {
      *v16 = 0LL;
      **(_QWORD **)(SpinLock + 576) = *a2;
      *(_QWORD *)(*(_QWORD *)(SpinLock + 576) + 8LL) = a2[1];
      TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
