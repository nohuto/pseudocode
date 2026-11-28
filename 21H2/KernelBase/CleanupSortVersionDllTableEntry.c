/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x1800820FC
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x180096584 (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x1800F8634 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x1800232C0 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
