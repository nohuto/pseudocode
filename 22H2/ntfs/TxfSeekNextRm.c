/*
 * XREFs of TxfSeekNextRm @ 0x1C010C7E8
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0055ED8 (TxfSurpriseShutdownVolume.c)
 *     TxfThawRmsWorker @ 0x1C0056000 (TxfThawRmsWorker.c)
 *     TxfCheckpointTimerWork @ 0x1C010C364 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C010C500 (TxfFlushTxfLsnForNtfsLsn.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0153B6C (NtfsReleaseAllFiles.c)
 *     TxfShutdownVolume @ 0x1C0167E3C (TxfShutdownVolume.c)
 *     NtfsCommonDeviceControl @ 0x1C02055C0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfSeekNextRm(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 v3; // rbx
  struct _FAST_MUTEX *v4; // rbp
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdx
  __int64 result; // rax
  signed __int32 v8; // eax
  volatile signed __int32 *v9; // rcx

  v1 = *a1;
  v3 = *((_QWORD *)*a1 + 2);
  v4 = (struct _FAST_MUTEX *)(v3 + 6304);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6304));
  v5 = (volatile signed __int32 *)(v3 + 5792);
  v6 = *(volatile signed __int32 **)*a1;
  if ( v6 == v5 )
    goto LABEL_2;
  while ( 1 )
  {
    *a1 = v6;
    v8 = _InterlockedExchangeAdd(v6 + 16, 1u);
    v9 = *a1;
    if ( v8 + 1 > 1 )
      break;
    _InterlockedDecrement(v9 + 16);
    v6 = *(volatile signed __int32 **)v6;
    if ( v6 == v5 )
      goto LABEL_9;
  }
  _InterlockedAdd(v9 + 16, 1u);
  _InterlockedAdd(*a1 + 13, 1u);
  _InterlockedDecrement(*a1 + 16);
LABEL_9:
  if ( v6 == v5 )
LABEL_2:
    *a1 = 0LL;
  ExReleaseFastMutexUnsafe(v4);
  _InterlockedDecrement(v1 + 13);
  result = (unsigned int)_InterlockedExchangeAdd(v1 + 16, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TxfDeleteTxfRmcb((PVOID)v1);
  return result;
}
