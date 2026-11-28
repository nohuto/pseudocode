/*
 * XREFs of sub_18037CC1C @ 0x18037CC1C
 * Callers:
 *     sub_1801598E0 @ 0x1801598E0 (sub_1801598E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18037DC60 @ 0x18037DC60 (sub_18037DC60.c)
 *     sub_180381AC8 @ 0x180381AC8 (sub_180381AC8.c)
 */

_QWORD *__fastcall sub_18037CC1C(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805E1A08;
  lpMem[1] = off_1805E1998;
  lpMem[2] = off_1805E19B8;
  lpMem[3] = off_1805E1948;
  lpMem[4] = off_1805E1968;
  sub_18037DC60(lpMem[11]);
  sub_180381AC8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
