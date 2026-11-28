/*
 * XREFs of NtfsShutdownVolume @ 0x1C0255204
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C02551E0 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C0255410 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0254BF0 (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C0254DBC (NtfsFillKSRDataOnShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0255428 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(_DWORD *Context1, __int64 a2, char a3)
{
  int v4; // eax
  int v6; // ecx
  int v7; // r14d
  char v8; // bp
  __int64 v10; // r8
  __int64 v11; // rcx
  PIRP v12; // rsi
  int v13; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+90h] [rbp+8h] BYREF

  LODWORD(v16) = 0;
  memset(&Object, 0, sizeof(Object));
  v4 = Context1[3];
  v6 = *(_DWORD *)(a2 + 4);
  v7 = v4 & 0x10000;
  v8 = 0;
  IoStatusBlock = 0LL;
  if ( (v6 & 0x20) == 0 && (v6 & 1) != 0 )
  {
    Context1[3] = v4 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6484) & 2) != 0 )
    {
      LOBYTE(v10) = a3;
      TxfShutdownVolumeNoRaise(Context1, a2, v10);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(Context1, a2);
    NtfsCommitCurrentTransaction((__int64)Context1);
    if ( (*(_DWORD *)(a2 + 4) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v11, a2, 19);
      if ( *(_QWORD *)(a2 + 544) )
        v8 = 1;
      else
        NtfsReleaseVcb((__int64)Context1, a2);
    }
    if ( !v7 )
      Context1[3] &= ~0x10000u;
    NtfsFillKSRDataOnShutdown((_QWORD *)a2);
    if ( v8 )
      NtfsReleaseVcb((__int64)Context1, a2);
    v12 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v12 )
    {
      v13 = NtfsCallStorageDriver((__int64)Context1, *(_QWORD *)(a2 + 224), (__int64)v12, a2, 0LL, 0LL, &v16);
      if ( v13 < 0 )
      {
        *((_DWORD *)v12 + 12) = v13;
        IofCompleteRequest(v12, 1);
      }
      if ( (int)v16 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
