/*
 * XREFs of PathCchAppend @ 0x180115D25
 * Callers:
 *     sub_180587BD8 @ 0x180587BD8 (sub_180587BD8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return __imp_PathCchAppend(pszPath, cchPath, pszMore);
}
