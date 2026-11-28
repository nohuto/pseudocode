/*
 * XREFs of sub_1803C7570 @ 0x1803C7570
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180379C80 @ 0x180379C80 (sub_180379C80.c)
 *     sub_1803CA6E0 @ 0x1803CA6E0 (sub_1803CA6E0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803C7570(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805E36D8;
  lpMem[1] = off_1805E36B8;
  lpMem[2] = off_1805E37B8;
  lpMem[3] = off_1805E3770;
  sub_1803CA6E0(lpMem, 0LL, 0LL);
  sub_180379C80((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
