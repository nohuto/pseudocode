/*
 * XREFs of NtfsLockUserBuffer @ 0x1C00034EC
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0003270 (NtfsPrepareBuffers.c)
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsPrePostIrpInternal @ 0x1C00113B8 (NtfsPrePostIrpInternal.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsVolumeDasdIo @ 0x1C002CD08 (NtfsVolumeDasdIo.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0046368 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C021D5D8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, __int64 Irp, LOCK_OPERATION a3, ULONG a4)
{
  struct _MDL *Mdl; // rax

  if ( !*(_QWORD *)(Irp + 8) )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(Irp + 112), a4, 0, 0, (PIRP)Irp);
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 787396LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787396LL);
      JUMPOUT(0x1C0037B08LL);
    }
    MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
}
