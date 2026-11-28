/*
 * XREFs of NtfsLockUserBuffer @ 0x1C00039FC
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0003780 (NtfsPrepareBuffers.c)
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsPrePostIrpInternal @ 0x1C001253C (NtfsPrePostIrpInternal.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsVolumeDasdIo @ 0x1C002E168 (NtfsVolumeDasdIo.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0047A18 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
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
    }
    MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
}
