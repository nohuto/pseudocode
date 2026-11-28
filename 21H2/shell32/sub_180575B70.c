/*
 * XREFs of sub_180575B70 @ 0x180575B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180569AD8 @ 0x180569AD8 (sub_180569AD8.c)
 */

LPVOID __fastcall sub_180575B70(LPVOID lpMem, char a2)
{
  sub_180569AD8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
