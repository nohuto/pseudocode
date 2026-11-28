/*
 * XREFs of CompareStringOrdinal @ 0x180115D19
 * Callers:
 *     sub_180586F64 @ 0x180586F64 (sub_180586F64.c)
 *     sub_1805878E0 @ 0x1805878E0 (sub_1805878E0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  return __imp_CompareStringOrdinal(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
}
