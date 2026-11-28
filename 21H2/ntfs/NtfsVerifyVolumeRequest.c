/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C005F7A4
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0057638 (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02845FC (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C0284C50 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(void *a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v13; // [rsp+68h] [rbp+10h]
  int v14; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL) + 336LL;
  NtfsAcquireCheckpointSynchronization((__int64)a1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation((int)a1, v4) >= 0 )
  {
    v14 = *(_DWORD *)(v4 + 2452);
    if ( (int)NtfsDeviceIoControlAsync((int)a1, *(_QWORD *)(v4 + 224), 4) >= 0 )
      *(_DWORD *)(v4 + 2452) = v14;
    v6 = *(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL);
    *(_DWORD *)(v6 + 48) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 224) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v13 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb((__int64)a1, v4);
    if ( (*(_DWORD *)(v4 + 6484) & 2) != 0 )
    {
      NtfsReleaseVcb(v8, v7);
      NtfsReleaseCheckpointSynchronization(v9, v4, 18);
      TxfSurpriseShutdownVolume((__int64)a1, v4);
      NtfsAcquireCheckpointSynchronization((__int64)a1, v4, 18);
      LOBYTE(v10) = 1;
      NtfsAcquireExclusiveVcb(a1, v4, v10);
    }
    NtfsFlushVolume(a1, v4, 14LL);
    if ( (*(_DWORD *)(v4 + 4) & 0x8000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x8000000u);
    if ( (*(_DWORD *)(v4 + 4) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFEFFFF);
    NtfsPerformDismountOnVcb((int)a1, 0LL);
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFFFE);
    v13 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  NtfsReleaseVcbCheckDelete(a1, v4);
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, v13, 2294127LL);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v13, v11, (v13 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(0LL, v13, 2294128LL);
  return v13;
}
