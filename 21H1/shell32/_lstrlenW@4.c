/*
 * XREFs of _lstrlenW@4 @ 0x6997D8C1
 * Callers:
 *     _EncodeRelativePath@20 @ 0x6992ADF4 (_EncodeRelativePath@20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall lstrlenW(LPCWSTR lpString)
{
  return __imp__lstrlenW@4(lpString);
}
