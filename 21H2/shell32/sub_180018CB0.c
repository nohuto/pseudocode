/*
 * XREFs of sub_180018CB0 @ 0x180018CB0
 * Callers:
 *     sub_180018C70 @ 0x180018C70 (sub_180018C70.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180018CB0(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805B11D0;
  lpMem[2] = off_1805B1190;
  lpMem[3] = off_1805B1170;
  sub_180034C18(lpMem + 6);
  sub_180034C40(lpMem + 7);
  *lpMem = &off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
