/*
 * XREFs of sub_1800D1F30 @ 0x1800D1F30
 * Callers:
 *     sub_180035DA4 @ 0x180035DA4 (sub_180035DA4.c)
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     sub_1800D0BD0 @ 0x1800D0BD0 (sub_1800D0BD0.c)
 *     sub_1804F6270 @ 0x1804F6270 (sub_1804F6270.c)
 *     sub_180500ACC @ 0x180500ACC (sub_180500ACC.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180501468 @ 0x180501468 (sub_180501468.c)
 *     sub_18050171C @ 0x18050171C (sub_18050171C.c)
 *     sub_180502140 @ 0x180502140 (sub_180502140.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800D1F30(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
