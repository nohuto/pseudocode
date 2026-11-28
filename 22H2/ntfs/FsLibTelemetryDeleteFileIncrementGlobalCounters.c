/*
 * XREFs of FsLibTelemetryDeleteFileIncrementGlobalCounters @ 0x1C0018778
 * Callers:
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C011EED0 (FsLibTelemetryAddDeleteFileTableEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibTelemetryDeleteFileIncrementGlobalCounters(__int64 a1)
{
  __int64 result; // rax

  ++*(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 16) + 1LL;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
