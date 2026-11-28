/*
 * XREFs of NtfsCheckpointForLogFileFullCallout @ 0x1C0162860
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsCleanupFailedTransaction @ 0x1C0233CF0 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsCheckpointForLogFileFullCallout(__int64 *Parameter)
{
  __int64 v1; // rdi
  __int64 QuadPart; // rbx

  v1 = *Parameter;
  *(_DWORD *)(v1 + 20) = 0;
  if ( *(_QWORD *)(v1 + 96) )
  {
    if ( (*(_DWORD *)(v1 + 4) & 0x80000) != 0 )
      QuadPart = NtfsLarge0.QuadPart;
    else
      QuadPart = *(_QWORD *)(v1 + 192);
    PsEnterPriorityRegion();
    NtfsCheckpointVolume((_DWORD *)v1, *(_QWORD *)(v1 + 96), 0, 1, 0, 0, QuadPart);
    *(_DWORD *)(v1 + 4) &= ~0x80000u;
    PsLeavePriorityRegion();
  }
  *(_DWORD *)(v1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(v1, 1);
  *(LARGE_INTEGER *)(v1 + 192) = NtfsLarge0;
}
