/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C024FDB0
 * Callers:
 *     NtfsShutdownVolume @ 0x1C02503C4 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0017278 (NtfsRestoreScbSnapshots.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0153B6C (NtfsReleaseAllFiles.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsAbortTransaction @ 0x1C017479C (NtfsAbortTransaction.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(_DWORD *a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)a1, a2, 47LL);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCheckpointVolume(a1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 824));
  NtfsReleaseAllFiles((__int64)a1, a2, 46);
}
