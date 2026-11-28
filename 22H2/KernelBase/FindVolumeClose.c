/*
 * XREFs of FindVolumeClose @ 0x180080920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindVolumeClose(HANDLE hFindVolume)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, hFindVolume);
  return 1;
}
