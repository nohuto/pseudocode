/*
 * XREFs of _SetFilePointer@16 @ 0x6997CFD4
 * Callers:
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  return __imp__SetFilePointer@16(hFile, lDistanceToMove, lpDistanceToMoveHigh, dwMoveMethod);
}
