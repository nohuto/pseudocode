/*
 * XREFs of sub_1801EB270 @ 0x1801EB270
 * Callers:
 *     sub_1801EEE80 @ 0x1801EEE80 (sub_1801EEE80.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1801EB270(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805D6128;
  *((_QWORD *)lpMem + 2) = off_1805D6158;
  *((_QWORD *)lpMem + 3) = off_1805D6178;
  *((_QWORD *)lpMem + 4) = off_1805D61B0;
  *((_QWORD *)lpMem + 5) = off_1805D60F0;
  sub_1800C5110(*((LPVOID **)lpMem + 11));
  *(_QWORD *)lpMem = &off_1805C0928;
  sub_180034C18((__int64 *)lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
