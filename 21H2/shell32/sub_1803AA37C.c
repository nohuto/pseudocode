/*
 * XREFs of sub_1803AA37C @ 0x1803AA37C
 * Callers:
 *     sub_18015A130 @ 0x18015A130 (sub_18015A130.c)
 * Callees:
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1803AA37C(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805E2940;
  lpMem[1] = off_1805DADD8;
  lpMem[2] = off_1805E28F0;
  lpMem[3] = off_1805DAE48;
  lpMem[4] = off_1805E28C0;
  sub_180108D24((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
