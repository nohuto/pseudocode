/*
 * XREFs of sub_18001F280 @ 0x18001F280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_18001F280(__int64 *lpMem, char a2)
{
  sub_180006170(lpMem + 6);
  sub_180006170(lpMem + 4);
  sub_1800056F0(lpMem + 3);
  sub_1800056F0(lpMem + 2);
  *lpMem = (__int64)&off_1805B3230;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
