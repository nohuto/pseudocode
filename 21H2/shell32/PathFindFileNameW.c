/*
 * XREFs of PathFindFileNameW @ 0x1801EEA10
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  return __imp_PathFindFileNameW(pszPath);
}
