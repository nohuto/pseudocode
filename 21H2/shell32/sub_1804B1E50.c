/*
 * XREFs of sub_1804B1E50 @ 0x1804B1E50
 * Callers:
 *     sub_1804B2278 @ 0x1804B2278 (sub_1804B2278.c)
 *     sub_1804B4850 @ 0x1804B4850 (sub_1804B4850.c)
 *     sub_1804B8584 @ 0x1804B8584 (sub_1804B8584.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B1D08 @ 0x1804B1D08 (sub_1804B1D08.c)
 */

LPVOID *__fastcall sub_1804B1E50(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805EF4D8;
  CoTaskMemFree(lpMem[5]);
  sub_1804B1D08(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
