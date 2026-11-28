/*
 * XREFs of StringEquals @ 0x18025089C
 * Callers:
 *     WriteFilesByPathToZip @ 0x180250284 (WriteFilesByPathToZip.c)
 *     PathDecompose @ 0x1802510CC (PathDecompose.c)
 * Callees:
 *     _wcsicmp @ 0x180149B14 (_wcsicmp.c)
 *     LogErrorFxn @ 0x1802B272C (LogErrorFxn.c)
 */

__int64 __fastcall StringEquals(const wchar_t *a1, const wchar_t *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1 && a2 )
  {
    LOBYTE(v2) = wcsicmp(a1, a2) == 0;
    return v2;
  }
  else
  {
    LogErrorFxn(a1, 2147942487LL);
    return 0LL;
  }
}
