/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C0002C18
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     InetSendDatagramsOnPathAf @ 0x1C00043A4 (InetSendDatagramsOnPathAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00050FC (NlppIsCachedPathInformationValid.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  __int64 v9; // rsi
  __int64 v10; // rdi
  unsigned int v11; // [rsp+28h] [rbp-90h]
  _BYTE v12[4]; // [rsp+80h] [rbp-38h] BYREF
  __int16 v13; // [rsp+84h] [rbp-34h] BYREF
  __int128 v14; // [rsp+88h] [rbp-30h] BYREF

  v12[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[43], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  v4 = SpinLock[41];
  v5 = SpinLock[37];
  v6 = SpinLock[48] + 2 * v4;
  if ( (SpinLock[29] & 0x100000) == 0 )
  {
    v7 = SpinLock[31];
    if ( v5 >= v6 )
      v5 = SpinLock[48] + 2 * v4;
    if ( (int)(v4 + SpinLock[33] - v5 - v7) <= 0 && (int)(v4 + SpinLock[33] - SpinLock[84] - v7) <= 0 )
    {
      v8 = SpinLock[41];
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v8 = SpinLock[41];
        if ( (byte_1C0207DE2 & 4) != 0 )
        {
          v11 = SpinLock[32];
          v14 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
            (unsigned int)&v14,
            (_DWORD)SpinLock,
            v4,
            v11);
          v8 = SpinLock[41];
        }
      }
      LOBYTE(v6) = 16;
      v13 = 0;
      v9 = TcpBeginTcbSend((_DWORD)SpinLock, 0, v8, v6, (__int64)&v13, (__int64)v12, LockArray_high, v3, 0LL);
      if ( v9 )
      {
        v10 = *((_QWORD *)SpinLock + 97);
        if ( v10 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(*((_QWORD *)SpinLock + 97));
        SpinLock[29] |= 0x100000u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        InetSendDatagramsOnPathAf(
          *((_QWORD *)SpinLock + 2),
          v9,
          0,
          0,
          *((_QWORD *)SpinLock + 96),
          *((_QWORD *)SpinLock + 3),
          v10,
          6,
          *((_QWORD *)SpinLock + 95),
          (__int64)(SpinLock + 28),
          v12[0],
          16,
          v13 & 2,
          *((_WORD *)SpinLock + 85),
          SpinLock[83]);
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v10);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        SpinLock[29] &= ~0x100000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
