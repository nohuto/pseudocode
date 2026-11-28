/*
 * XREFs of sub_1801EB380 @ 0x1801EB380
 * Callers:
 *     sub_1801EEEE0 @ 0x1801EEEE0 (sub_1801EEEE0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1801EB380(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805D62F0;
  *((_QWORD *)lpMem + 5) = &off_1805D62B0;
  sub_1800DA280(*((volatile signed __int32 **)lpMem + 7));
  *(_QWORD *)lpMem = &off_1805B8348;
  sub_180034C18((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
