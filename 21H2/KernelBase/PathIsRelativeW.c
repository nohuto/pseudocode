/*
 * XREFs of PathIsRelativeW @ 0x18006A660
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x18006A6A0 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberW(pszPath) == -1;
}
