/*
 * XREFs of sub_1804BF570 @ 0x1804BF570
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE378 @ 0x1803FE378 (sub_1803FE378.c)
 *     sub_1804C1A0C @ 0x1804C1A0C (sub_1804C1A0C.c)
 */

_QWORD *__fastcall sub_1804BF570(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805EFE00;
  lpMem[1] = off_1805EFDE0;
  lpMem[2] = off_1805EFDA8;
  sub_1804C1A0C(lpMem, 0LL, 0LL);
  sub_1803FE378((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
