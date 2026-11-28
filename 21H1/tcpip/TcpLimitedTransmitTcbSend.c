/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C007E584
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000B190 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsOnPathAf @ 0x1C000BB38 (InetSendDatagramsOnPathAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C000C890 (NlppIsCachedPathInformationValid.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0057FE0 (TcpUpdatePathInfoTcb.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(__int64 SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  int v4; // edx
  unsigned int v5; // r8d
  int v6; // r10d
  unsigned int v7; // r8d
  _QWORD *v8; // rsi
  __int64 v9; // rdi
  int v10; // [rsp+28h] [rbp-90h]
  _BYTE v11[4]; // [rsp+80h] [rbp-38h] BYREF
  __int16 v12; // [rsp+84h] [rbp-34h] BYREF
  __int128 v13; // [rsp+88h] [rbp-30h] BYREF

  v11[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(SpinLock + 172), *(_DWORD **)(SpinLock + 24)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  v4 = *(_DWORD *)(SpinLock + 164);
  v5 = *(_DWORD *)(SpinLock + 148);
  if ( (*(_DWORD *)(SpinLock + 116) & 0x100000) == 0 )
  {
    v6 = *(_DWORD *)(SpinLock + 124);
    if ( v5 >= *(_DWORD *)(SpinLock + 192) + 2 * v4 )
      v5 = *(_DWORD *)(SpinLock + 192) + 2 * v4;
    if ( (int)(v4 + *(_DWORD *)(SpinLock + 132) - v5 - v6) <= 0
      && v4 + *(_DWORD *)(SpinLock + 132) - *(_DWORD *)(SpinLock + 336) - v6 <= 0 )
    {
      v7 = *(_DWORD *)(SpinLock + 164);
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0) )
      {
        v7 = *(_DWORD *)(SpinLock + 164);
        if ( (byte_1C0206C42 & 4) != 0 )
        {
          v10 = *(_DWORD *)(SpinLock + 128);
          v13 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
            (unsigned int)&v13,
            SpinLock,
            v4,
            v10);
          v7 = *(_DWORD *)(SpinLock + 164);
        }
      }
      v12 = 0;
      v8 = (_QWORD *)TcpBeginTcbSend(SpinLock, 0LL, v7, 16, &v12, v11, LockArray_high, v3, 0LL);
      if ( v8 )
      {
        v9 = *(_QWORD *)(SpinLock + 776);
        if ( v9 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 48LL) + 120LL))(*(_QWORD *)(SpinLock + 776));
        *(_DWORD *)(SpinLock + 116) |= 0x100000u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        InetSendDatagramsOnPathAf(
          *(_QWORD *)(SpinLock + 16),
          v8,
          0LL,
          0,
          *(_QWORD *)(SpinLock + 768),
          *(_QWORD *)(SpinLock + 24),
          v9,
          6,
          *(_QWORD *)(SpinLock + 760),
          SpinLock + 112,
          v11[0],
          16,
          v12 & 2,
          *(_WORD *)(SpinLock + 170),
          *(_DWORD *)(SpinLock + 332));
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 48LL) + 128LL))(v9);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        *(_DWORD *)(SpinLock + 116) &= ~0x100000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
