/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C00037C0
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0004908 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C0003664 (TcpLocateTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C00043A4 (InetSendDatagramsOnPathAf.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0004A80 (TcpSackRetransmitTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpFastRetransmitTcbSend(int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v4; // rdi
  int v5; // r9d
  unsigned int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // rdi
  char v9; // cl
  _BYTE v10[4]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v11; // [rsp+84h] [rbp-15h] BYREF
  _OWORD v12[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+Fh]
  _QWORD v14[2]; // [rsp+B0h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
  ++SpinLock[251];
  memset(v12, 0, sizeof(v12));
  v10[0] = 0;
  v13 = 0LL;
  LODWORD(v12[0]) = SpinLock[31];
  v4 = MicrosecondCount / 0x3E8;
  TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v12);
  v6 = SpinLock[41];
  if ( v6 >= SpinLock[84] )
    v6 = SpinLock[84];
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0207DE2 & 4) != 0 )
  {
    v14[1] = 0LL;
    v14[0] = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FAST_RETRANSMIT_SEND,
      (unsigned int)v14,
      (_DWORD)SpinLock,
      v6,
      LODWORD(v12[0]));
  }
  LOBYTE(v5) = TcpThFlags[SpinLock[27]];
  v11 = 0;
  v7 = TcpBeginTcbSend(
         (_DWORD)SpinLock,
         (unsigned int)v12,
         v6,
         v5,
         (__int64)&v11,
         (__int64)v10,
         LockArray_high,
         v4,
         0LL);
  if ( v7 )
  {
    v8 = *((_QWORD *)SpinLock + 97);
    if ( v8 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(*((_QWORD *)SpinLock + 97));
    if ( (SpinLock[29] & 0x2000000) != 0
      && (v9 = *((_BYTE *)SpinLock + 681), *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 4LL) += v6, (v9 & 1) != 0) )
    {
      TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v7,
      0,
      0,
      *((_QWORD *)SpinLock + 96),
      *((_QWORD *)SpinLock + 3),
      v8,
      6,
      *((_QWORD *)SpinLock + 95),
      (__int64)(SpinLock + 28),
      v10[0],
      16,
      v11 & 2,
      *((_WORD *)SpinLock + 85),
      SpinLock[83]);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v8);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
