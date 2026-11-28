/*
 * XREFs of sub_180108CDC @ 0x180108CDC
 * Callers:
 *     sub_18015DCA0 @ 0x18015DCA0 (sub_18015DCA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180108CDC(__int64 *lpMem, char a2)
{
  sub_18001757C(lpMem + 10);
  sub_180108D24(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
