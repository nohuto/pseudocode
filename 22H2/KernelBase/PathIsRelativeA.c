/*
 * XREFs of PathIsRelativeA @ 0x1800FBCC0
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x180078D20 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
