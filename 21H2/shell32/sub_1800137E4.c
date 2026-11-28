/*
 * XREFs of sub_1800137E4 @ 0x1800137E4
 * Callers:
 *     sub_1800137B0 @ 0x1800137B0 (sub_1800137B0.c)
 *     sub_180159CE0 @ 0x180159CE0 (sub_180159CE0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1800137E4(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805B0068;
  lpMem[1] = off_1805B0020;
  lpMem[2] = off_1805AFFF0;
  sub_180034C40(lpMem + 71);
  lpMem[2] = &off_1805C0928;
  sub_180034C18(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
