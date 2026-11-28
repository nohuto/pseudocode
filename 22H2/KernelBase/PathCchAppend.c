/*
 * XREFs of PathCchAppend @ 0x180033330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppendEx(pszPath, cchPath, pszMore, 0);
}
