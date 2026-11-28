/*
 * XREFs of sub_18005A6EC @ 0x18005A6EC
 * Callers:
 *     sub_18005A650 @ 0x18005A650 (sub_18005A650.c)
 *     sub_18059FD84 @ 0x18059FD84 (sub_18059FD84.c)
 *     sub_1805A4F54 @ 0x1805A4F54 (sub_1805A4F54.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18005A6EC(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
