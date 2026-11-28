/*
 * XREFs of sub_1803167BC @ 0x1803167BC
 * Callers:
 *     sub_1801582A0 @ 0x1801582A0 (sub_1801582A0.c)
 * Callees:
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1803167BC(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805DD028;
  lpMem[1] = off_1805DADD8;
  lpMem[2] = off_1805DADF8;
  lpMem[3] = off_1805DAE48;
  lpMem[4] = off_1805DCFF8;
  sub_180108D24((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
