/*
 * XREFs of _CompareStringW@24 @ 0x6997D106
 * Callers:
 *     ?IsIconFile@@YG_NPBG@Z @ 0x69CF6665 (-IsIconFile@@YG_NPBG@Z.c)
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
  return __imp__CompareStringW@24(Locale, dwCmpFlags, lpString1, cchCount1, lpString2, cchCount2);
}
