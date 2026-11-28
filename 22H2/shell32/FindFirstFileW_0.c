/*
 * XREFs of FindFirstFileW_0 @ 0x180115A77
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x180576940 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW_0(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileW(lpFileName, lpFindFileData);
}
