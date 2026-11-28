/*
 * XREFs of _FindFirstFileW@8 @ 0x6997D200
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x69CE9AF0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return __imp__FindFirstFileW@8(lpFileName, lpFindFileData);
}
