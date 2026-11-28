/*
 * XREFs of CompareStringW @ 0x180115BE0
 * Callers:
 *     sub_180587FF4 @ 0x180587FF4 (sub_180587FF4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  return __imp_CompareStringW(Locale, dwCmpFlags, lpString1, cchCount1, lpString2, cchCount2);
}
