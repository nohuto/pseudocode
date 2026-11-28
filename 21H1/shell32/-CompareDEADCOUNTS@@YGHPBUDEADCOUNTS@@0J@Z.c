/*
 * XREFs of ?CompareDEADCOUNTS@@YGHPBUDEADCOUNTS@@0J@Z @ 0x69C97240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall CompareDEADCOUNTS(char *p1, char *p2, LPARAM lParam)
{
  return CompareFileTime((const FILETIME *)(p1 + 4), (const FILETIME *)(p2 + 4));
}
