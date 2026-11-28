/*
 * XREFs of TxfQueueRmRestartWorkItem @ 0x1C0049870
 * Callers:
 *     TxfCheckpointTimerWork @ 0x1C010C364 (TxfCheckpointTimerWork.c)
 *     NtfsCommonPnp @ 0x1C016328C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0164BC0 (NtfsLockVolume.c)
 *     TxfShutdownRm @ 0x1C0168140 (TxfShutdownRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1C02276AC (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall TxfQueueRmRestartWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rsi
  _OWORD *ActivityIdThread; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // [rsp+20h] [rbp-18h]

  if ( (dword_1C0094D50 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
    v7 = *(_QWORD *)(a2 + 24);
    v8 = 0LL;
    if ( !*(_BYTE *)(v7 + 1480) && !*(_WORD *)(v7 + 1482) )
    {
      if ( a3 )
      {
        KeClearEvent((PRKEVENT)(v7 + 1280));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 260));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 268));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 56));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
        v9 = *(_QWORD *)(a2 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7, v6);
        if ( ActivityIdThread )
        {
          v8 = v9 + 1408;
          *(_OWORD *)(v9 + 1408) = *ActivityIdThread;
        }
        *(_QWORD *)(v9 + 1400) = v8;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        {
          LODWORD(v13) = 11;
          McTemplateK0pq_EtwWriteTransfer(
            v11,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(a2 + 24) + 1400LL),
            v12,
            v13);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a2 + 24) + 1360LL), CriticalWorkQueue);
        *(_BYTE *)(*(_QWORD *)(a2 + 24) + 1480LL) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
  }
}
