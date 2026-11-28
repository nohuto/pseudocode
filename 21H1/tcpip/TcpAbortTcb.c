/*
 * XREFs of TcpAbortTcb @ 0x1C005D400
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C00524D0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCleanupTcb @ 0x1C005D54C (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int64 SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _OWORD *v5; // rax
  ADDRESS_FAMILY v7; // r15
  KSPIN_LOCK v8; // r10
  ADDRESS_FAMILY v9; // di
  int v10; // r8d
  bool v11; // bl
  char *v12; // rsi
  UCHAR v13; // al
  int v14; // edx
  int v15; // edi
  UCHAR v16; // al
  __int64 v17; // rdx
  __int128 v18; // [rsp+68h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0) )
  {
    v18 = 0LL;
    if ( (byte_1C0206C41 & 2) != 0 )
    {
      v7 = 23;
      v8 = *(_QWORD *)(SpinLock + 16);
      v9 = 23;
      v10 = *(_DWORD *)(SpinLock + 116) & 0x10;
      if ( !v10 )
      {
        v9 = *(_WORD *)(v8 + 24);
        v8 = *(_QWORD *)(SpinLock + 16);
        v7 = *(_WORD *)(v8 + 24);
      }
      v11 = v10 != 0;
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v8 + 24),
              v10 != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
              *(_WORD *)(SpinLock + 114));
      v18 = SpinLock;
      v13 = SOCKADDR_SIZE(v9);
      LOBYTE(v14) = v11;
      v15 = v13;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(SpinLock + 16),
        v14,
        **(_QWORD **)(SpinLock + 24),
        *(_WORD *)(SpinLock + 112));
      v16 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ABORT_TCB_REQUEST,
        (unsigned int)&v18,
        v16,
        v17,
        v15,
        (__int64)v12,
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
    v5 = (_OWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    *(_QWORD *)(SpinLock + 576) = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      **(_QWORD **)(SpinLock + 576) = *a2;
      *(_QWORD *)(*(_QWORD *)(SpinLock + 576) + 8LL) = a2[1];
      _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
      if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        TcpCloseTcb((PKSPIN_LOCK)SpinLock);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      }
      if ( !*(_DWORD *)(SpinLock + 104) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(SpinLock);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
