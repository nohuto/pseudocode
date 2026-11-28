/*
 * XREFs of TcpTailLossProbeTcbSend @ 0x1C009A744
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0068AD0 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C00087E0 (TcpBeginTcbSend.c)
 *     TcpComputeRtoTcbSend @ 0x1C00644E0 (TcpComputeRtoTcbSend.c)
 *     TcpLocateTcbSend @ 0x1C0064854 (TcpLocateTcbSend.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0065594 (InetSendDatagramsOnPathAf.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006586C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTimelineWriteTail @ 0x1C009AA8C (TcpTimelineWriteTail.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqu_EtwWriteTransfer @ 0x1C00FCFA4 (McTemplateK0pqqqqqqu_EtwWriteTransfer.c)
 */

char __fastcall TcpTailLossProbeTcbSend(int *SpinLock)
{
  unsigned __int64 MicrosecondCount; // rax
  int v3; // r9d
  int v4; // r15d
  char v5; // si
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  int v8; // r14d
  unsigned int v9; // r13d
  int v10; // edx
  int v11; // r8d
  int v12; // r12d
  unsigned int v13; // r15d
  int v14; // eax
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rsi
  unsigned int v19; // eax
  __int64 v20; // rdi
  char v22[4]; // [rsp+88h] [rbp-29h] BYREF
  __int16 v23; // [rsp+8Ch] [rbp-25h] BYREF
  int v24; // [rsp+90h] [rbp-21h]
  unsigned int LockArray_high; // [rsp+94h] [rbp-1Dh]
  _OWORD *v26; // [rsp+98h] [rbp-19h]
  _OWORD v27[2]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+Fh]
  _QWORD v29[2]; // [rsp+C8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v3 = SpinLock[33];
  v4 = SpinLock[31];
  v23 = 0;
  v22[0] = 0;
  memset(v27, 0, sizeof(v27));
  v24 = v3;
  v28 = 0LL;
  v5 = 16;
  v6 = MicrosecondCount / 0x3E8;
  if ( v4 == v3 )
    return 0;
  v7 = SpinLock[37];
  v8 = v4;
  v9 = SpinLock[84];
  v10 = SpinLock[41];
  v11 = SpinLock[32];
  if ( v7 >= v9 )
    v7 = SpinLock[84];
  v12 = v11 + v10;
  if ( (int)(v11 + v10 - (v7 + v4)) >= 0 )
    v12 = v7 + v4;
  if ( v12 - v10 - v4 >= 0 )
    v8 = v12 - v10;
  if ( (TcpThFlags[SpinLock[27]] & 1) != 0 && v12 == v4 + v9 )
    v5 = 17;
  if ( v8 == v11 )
  {
    v26 = 0LL;
  }
  else
  {
    LODWORD(v27[0]) = v8;
    TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v27);
    LOBYTE(v3) = v24;
    v26 = v27;
  }
  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206DA2 & 8) != 0 )
  {
    v29[1] = 0LL;
    v29[0] = SpinLock;
    McTemplateK0pqqqqqqu_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v10,
      (unsigned int)v29,
      (_DWORD)SpinLock,
      v4,
      v3,
      v9,
      v8,
      v12,
      v5 & 1,
      v5);
  }
  if ( (SpinLock[166] & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 16LL) + 136LL);
  v13 = LockArray_high;
  v14 = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpTimelineWriteTail((_DWORD)SpinLock + 816, v8, v14, (unsigned int)(v8 - SpinLock[33]) >> 31, SpinLock[152]);
  v15 = (unsigned __int64)v26;
  SpinLock[29] |= 0x80000u;
  v16 = TcpBeginTcbSend((__int64)SpinLock, v15, v12 - v8, v5, &v23, v22, v13, v6, 0LL);
  SpinLock[29] &= ~0x80000u;
  v18 = (_QWORD *)v16;
  *((_WORD *)SpinLock + 61) |= 0x40u;
  if ( !SpinLock[263] )
  {
    v19 = TcpComputeRtoTcbSend((__int64)SpinLock);
    SpinLock[159] += v19;
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0LL, v19, v6, v13, 0);
  }
  if ( !v18 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"Tail Loss Probe NBL (TCP)");
    return 0;
  }
  v20 = *((_QWORD *)SpinLock + 97);
  if ( v20 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(*((_QWORD *)SpinLock
                                                                                                 + 97));
  _InterlockedIncrement(SpinLock + 26);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  InetSendDatagramsOnPathAf(
    *((_QWORD *)SpinLock + 2),
    v18,
    0LL,
    0,
    *((_QWORD *)SpinLock + 96),
    *((_QWORD *)SpinLock + 3),
    v20,
    6,
    *((_QWORD *)SpinLock + 95),
    (__int64)(SpinLock + 28),
    (unsigned __int8)v22[0],
    16,
    v23 & 2,
    *((_WORD *)SpinLock + 85),
    SpinLock[83]);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v20);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  TcpDereferenceTcb((__int64)SpinLock);
  return 1;
}
