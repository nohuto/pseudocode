/*
 * XREFs of TcpCompleteAcceptSynTcb @ 0x1C010E6D4
 * Callers:
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     TcpResumeConnectionOnListener @ 0x1C0109DB0 (TcpResumeConnectionOnListener.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceSynTcb @ 0x1C00F5D04 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C00FE9CC (TcpSynTcbSend.c)
 *     TcpInvokeCcb @ 0x1C0102874 (TcpInvokeCcb.c)
 *     TcpInitializeTimerSynTcb @ 0x1C01096FC (TcpInitializeTimerSynTcb.c)
 *     TcpGetIsn @ 0x1C010B5B8 (TcpGetIsn.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010E4F8 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C010E60C (TcpCloseSynTcb.c)
 *     TcpInsertSynTcb @ 0x1C010F014 (TcpInsertSynTcb.c)
 */

void __fastcall TcpCompleteAcceptSynTcb(__int64 SpinLock, __int64 a2)
{
  char v2; // bl
  KIRQL v3; // si
  bool v5; // zf
  __int64 v6; // rdx
  KSPIN_LOCK v7; // rax
  __int64 v8; // r8
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(SpinLock + 128);
  v3 = a2;
  v11 = 0;
  v5 = v2 == 1;
  if ( v2 != 1 )
  {
    TcpInitializeTimerSynTcb(SpinLock);
    v5 = v2 == 1;
  }
  LOBYTE(a2) = v5;
  if ( (int)TcpInsertSynTcb(SpinLock, a2, &v11) >= 0 )
  {
    TcpInvokeCcb(
      *(_WORD *)(*(_QWORD *)(SpinLock + 72) + 24LL),
      1,
      4,
      *(_QWORD *)(SpinLock + 80),
      SpinLock + 104,
      *(_WORD *)(SpinLock + 124),
      *(_WORD *)(SpinLock + 126),
      *(_DWORD *)(SpinLock + 120));
    v7 = *(_QWORD *)(SpinLock + 88);
    if ( (*(_DWORD *)(v7 + 28) & 2) != 0 )
    {
      if ( !v11 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        *(_DWORD *)(SpinLock + 132) = TcpGetIsn(
                                        *(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 80LL),
                                        **(const void ***)(*(_QWORD *)(SpinLock + 80) + 16LL),
                                        (const void *)(SpinLock + 104),
                                        *(_WORD *)(SpinLock + 124),
                                        *(_WORD *)(SpinLock + 126),
                                        *(_QWORD *)(SpinLock + 32),
                                        LockArray_high,
                                        MicrosecondCount / 0x3E8);
      }
      LOBYTE(v6) = 18;
      TcpSynTcbSend((unsigned __int16 *)SpinLock, v6, v3);
    }
    else
    {
      LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
      v8 = 192 * v7;
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL) + v8 + 68);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL) + v8 + 8);
      TcpCloseSynTcb(SpinLock, 1, v3);
    }
  }
  else
  {
    *(_BYTE *)(SpinLock + 128) = 0;
    TcpCleanupTimerSynTcb(SpinLock, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v3);
    TcpDereferenceSynTcb(SpinLock);
  }
}
