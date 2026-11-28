/*
 * XREFs of _PathCchAppend@12 @ 0x10127FAA
 * Callers:
 *     ?_GetCommandLine@@YGJPBGPAGI@Z @ 0x103CF8D7 (-_GetCommandLine@@YGJPBGPAGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return __imp__PathCchAppend@12(pszPath, cchPath, pszMore);
}
