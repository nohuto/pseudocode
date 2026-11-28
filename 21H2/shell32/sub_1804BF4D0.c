/*
 * XREFs of sub_1804BF4D0 @ 0x1804BF4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE314 @ 0x1803FE314 (sub_1803FE314.c)
 */

__int64 *__fastcall sub_1804BF4D0(__int64 *lpMem, char a2)
{
  sub_18001757C(lpMem + 4);
  sub_1803FE314((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
