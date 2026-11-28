/*
 * XREFs of sub_1801EB310 @ 0x1801EB310
 * Callers:
 *     sub_1801EEEB0 @ 0x1801EEEB0 (sub_1801EEEB0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1801EB310(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805D6300;
  *((_QWORD *)lpMem + 5) = &off_1805D6310;
  sub_1800DA280(*((volatile signed __int32 **)lpMem + 7));
  *(_QWORD *)lpMem = &off_1805B8348;
  sub_180034C18((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
