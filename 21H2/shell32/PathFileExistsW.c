/*
 * XREFs of PathFileExistsW @ 0x1801171EA
 * Callers:
 *     sub_180587BD8 @ 0x180587BD8 (sub_180587BD8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW(LPCWSTR pszPath)
{
  return __imp_PathFileExistsW(pszPath);
}
