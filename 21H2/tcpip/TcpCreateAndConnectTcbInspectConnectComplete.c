/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAEE4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer @ 0x1C0101900 (McTemplateK0qbr0qbr2p_EtwWriteTransfer.c)
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(KSPIN_LOCK *SpinLock, int a2)
{
  KIRQL v4; // bl
  KIRQL v5; // al
  KSPIN_LOCK v6; // r8
  KIRQL v7; // r13
  char v8; // cl
  ADDRESS_FAMILY v9; // r12
  KSPIN_LOCK v10; // r10
  ADDRESS_FAMILY v11; // bx
  int v12; // ecx
  bool v13; // si
  char *v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // r14
  UCHAR v17; // al
  int v18; // edx
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // edx
  KSPIN_LOCK v23; // rax
  ADDRESS_FAMILY v24; // r12
  KSPIN_LOCK v25; // r10
  ADDRESS_FAMILY v26; // bx
  int v27; // ecx
  bool v28; // si
  char *v29; // rax
  __int64 *v30; // rdi
  __int64 v31; // r14
  UCHAR v32; // al
  int v33; // edx
  int v34; // ebx
  UCHAR v35; // al
  __int64 v36; // rdx
  KSPIN_LOCK v37; // rcx
  char v38; // dl
  KSPIN_LOCK v39; // rcx
  unsigned int v40; // edx
  char v41; // r8
  unsigned int v42; // r8d
  _QWORD *v43; // r9
  _QWORD *i; // rdx
  _QWORD *v45; // rcx
  PKSPIN_LOCK v46; // r15
  __int64 v47; // rax
  PKSPIN_LOCK *v48; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v50; // r9d
  unsigned __int64 v51; // r8
  _OWORD *ErrorLogEntry; // rax
  KSPIN_LOCK *v53; // [rsp+50h] [rbp-29h] BYREF
  __int64 v54; // [rsp+58h] [rbp-21h]
  KSPIN_LOCK *v55; // [rsp+60h] [rbp-19h] BYREF
  __int64 v56; // [rsp+68h] [rbp-11h]
  __int128 v57; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v58[2]; // [rsp+80h] [rbp+7h] BYREF

  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v58[1] = 0LL;
    v58[0] = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)v58,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb((unsigned int *)SpinLock, a2, 0, 9u);
    KeReleaseSpinLock(SpinLock, v4);
    TcpCloseTcb((unsigned __int64)SpinLock, 0LL);
    return;
  }
  if ( !TcpEnableConnectionRateLimiting || (*((_DWORD *)SpinLock + 173) & 0x40) != 0 )
    goto LABEL_7;
  v5 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = SpinLock[3];
  v7 = v5;
  v8 = *(_BYTE *)(v6 + 40);
  if ( (v8 & 0x20) != 0 )
  {
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v54 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v9 = 23;
        v10 = SpinLock[2];
        v11 = 23;
        v12 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v12 )
        {
          v11 = *(_WORD *)(v10 + 24);
          v9 = v11;
        }
        v13 = v12 != 0;
        v14 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v10 + 24),
                v12 != 0,
                1,
                *(_QWORD *)(v6 + 16),
                *(_DWORD *)(v6 + 8),
                *((_WORD *)SpinLock + 57));
        v54 = 0LL;
        v15 = (__int64 *)SpinLock[3];
        v16 = (__int64)v14;
        v53 = SpinLock;
        v17 = SOCKADDR_SIZE(v11);
        LOBYTE(v18) = v13;
        v19 = v17;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v18, *v15, *((_WORD *)SpinLock + 56));
        v20 = SOCKADDR_SIZE(v9);
        McTemplateK0qbr0qbr2p_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
          (unsigned int)&v53,
          v20,
          v21,
          v19,
          v16,
          (char)v15);
      }
    }
LABEL_29:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
LABEL_7:
    TcpCreateAndConnectTcbRateLimitComplete(SpinLock);
    return;
  }
  v22 = TcpCreateAndConnectTcbRateLimitDepth;
  if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
  {
    *(_BYTE *)(v6 + 40) = v8 | 0x20;
    v23 = SpinLock[71];
    TcpCreateAndConnectTcbRateLimitDepth = v22 + 1;
    *(_BYTE *)(v23 + 83) = 1;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v56 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v24 = 23;
        v25 = SpinLock[2];
        v26 = 23;
        v27 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v27 )
        {
          v26 = *(_WORD *)(v25 + 24);
          v24 = v26;
        }
        v28 = v27 != 0;
        v29 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v25 + 24),
                v27 != 0,
                1,
                *(_QWORD *)(SpinLock[3] + 16),
                *(_DWORD *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        v56 = 0LL;
        v30 = (__int64 *)SpinLock[3];
        v31 = (__int64)v29;
        v55 = SpinLock;
        v32 = SOCKADDR_SIZE(v26);
        LOBYTE(v33) = v28;
        v34 = v32;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v33, *v30, *((_WORD *)SpinLock + 56));
        v35 = SOCKADDR_SIZE(v24);
        McTemplateK0qbr0qbr2p_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
          (unsigned int)&v55,
          v35,
          v36,
          v34,
          v31,
          (char)v30);
      }
    }
    goto LABEL_29;
  }
  v37 = SpinLock[3];
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v37 = SpinLock[3];
    v57 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v57 = (unsigned __int64)SpinLock;
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SECURITY_RATE_LIMIT,
        (unsigned int)&v57,
        0,
        0,
        SBYTE8(SecurityRod),
        0,
        0,
        TcpCreateAndConnectTcbRateLimitDepth);
      v37 = SpinLock[3];
    }
  }
  v38 = 0;
  while ( v37 )
  {
    v38 ^= v37;
    v37 >>= 8;
  }
  v39 = SpinLock[91];
  v40 = v38 & 0x3F;
  v41 = 0;
  while ( v39 )
  {
    v41 ^= v39;
    v39 >>= 8;
  }
  ++DWORD2(SecurityRod);
  v42 = v41 & 0x3F;
  v43 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v40;
  for ( i = (_QWORD *)*v43; i != v43; i = (_QWORD *)*i )
  {
    if ( *(i - 8) == SpinLock[3] )
      break;
  }
  v45 = (_QWORD *)i[1];
  *v45 = SpinLock + 11;
  i[1] = SpinLock + 11;
  SpinLock[11] = (KSPIN_LOCK)i;
  SpinLock[12] = (KSPIN_LOCK)v45;
  v46 = SpinLock + 22;
  v47 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v42;
  v48 = *(PKSPIN_LOCK **)(v47 + 8);
  if ( *v48 != (PKSPIN_LOCK)v47 )
    __fastfail(3u);
  *v46 = v47;
  v46[1] = (KSPIN_LOCK)v48;
  *v48 = v46;
  *(_QWORD *)(v47 + 8) = v46;
  if ( DWORD2(SecurityRod) != 1 )
    goto LABEL_54;
  ++HIDWORD(SecurityRod);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v50 = 2073600000;
  v51 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
    v50 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
  if ( TcpCreateAndConnectTcbRateLimitLogTickCount
    && (int)v51 - TcpCreateAndConnectTcbRateLimitLogTickCount >= 0
    && (int)v51 - TcpCreateAndConnectTcbRateLimitLogTickCount - v50 < 0 )
  {
LABEL_54:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
  }
  else
  {
    TcpCreateAndConnectTcbRateLimitLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpCreateAndConnectTcbRateLimitLogs;
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479422;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
}
