/*
 * XREFs of PathIsRelativeA @ 0x1800FC180
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x180078D30 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
