/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1C0086024
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C010184C (TcpDisconnectLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 *     TcpFinAcknowledged @ 0x1C0113304 (TcpFinAcknowledged.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

void __fastcall TcpDisconnectTcbComplete(PKSPIN_LOCK SpinLock, int a2)
{
  KSPIN_LOCK v2; // r14
  ADDRESS_FAMILY v4; // r15
  KSPIN_LOCK v5; // r10
  ADDRESS_FAMILY v6; // di
  int v7; // r8d
  bool v8; // bl
  char *v9; // rax
  __int64 v10; // rsi
  UCHAR v11; // al
  int v12; // edx
  int v13; // edi
  UCHAR v14; // al
  __int64 v15; // rdx
  PKSPIN_LOCK v16; // [rsp+60h] [rbp-38h] BYREF
  __int64 v17; // [rsp+68h] [rbp-30h]

  v2 = SpinLock[71];
  SpinLock[71] = 0LL;
  *(_DWORD *)(v2 + 20) = a2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v17 = 0LL;
      if ( (byte_1C0206DA1 & 2) != 0 )
      {
        v4 = 23;
        v5 = SpinLock[2];
        v6 = 23;
        v7 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v7 )
        {
          v6 = *(_WORD *)(v5 + 24);
          v5 = SpinLock[2];
          v4 = *(_WORD *)(v5 + 24);
        }
        v8 = v7 != 0;
        v9 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(v5 + 24),
               v7 != 0,
               1,
               *(_QWORD *)(SpinLock[3] + 16),
               *(_DWORD *)(SpinLock[3] + 8),
               *((_WORD *)SpinLock + 57));
        v17 = 0LL;
        v10 = (__int64)v9;
        v16 = SpinLock;
        v11 = SOCKADDR_SIZE(v6);
        LOBYTE(v12) = v8;
        v13 = v11;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v12, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
        v14 = SOCKADDR_SIZE(v4);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
          (unsigned int)&v16,
          v14,
          v15,
          v13,
          v10,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *(_QWORD *)(v2 + 8),
      *(unsigned int *)(v2 + 20),
      *(_QWORD *)(v2 + 24));
    FsbFree(v2);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
