/*
 * XREFs of PathCchAppend_0 @ 0x1800BADEC
 * Callers:
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x1803FACBC (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
