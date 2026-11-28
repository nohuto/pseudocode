/*
 * XREFs of _PathCommonPrefixW@12 @ 0x6997D95F
 * Callers:
 *     _EncodeRelativePath@20 @ 0x6992ADF4 (_EncodeRelativePath@20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall PathCommonPrefixW(LPCWSTR pszFile1, LPCWSTR pszFile2, LPWSTR achPath)
{
  return __imp__PathCommonPrefixW@12(pszFile1, pszFile2, achPath);
}
