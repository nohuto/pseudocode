/*
 * XREFs of SetCommBreak @ 0x180125D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetCommBreak(HANDLE hFile)
{
  return EscapeCommFunction(hFile, 8u);
}
