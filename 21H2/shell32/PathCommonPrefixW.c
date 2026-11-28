/*
 * XREFs of PathCommonPrefixW @ 0x1801172ED
 * Callers:
 *     sub_1800B0FC4 @ 0x1800B0FC4 (sub_1800B0FC4.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall PathCommonPrefixW(LPCWSTR pszFile1, LPCWSTR pszFile2, LPWSTR achPath)
{
  return __imp_PathCommonPrefixW(pszFile1, pszFile2, achPath);
}
