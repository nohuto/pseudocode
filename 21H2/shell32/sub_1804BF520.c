/*
 * XREFs of sub_1804BF520 @ 0x1804BF520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE378 @ 0x1803FE378 (sub_1803FE378.c)
 */

__int64 *__fastcall sub_1804BF520(__int64 *lpMem, char a2)
{
  sub_18001757C(lpMem + 5);
  sub_1803FE378((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
