/*
 * XREFs of sub_180016C60 @ 0x180016C60
 * Callers:
 *     sub_180016C20 @ 0x180016C20 (sub_180016C20.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180016C60(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805B0B68;
  lpMem[2] = off_1805B0B38;
  lpMem[3] = off_1805B0B18;
  lpMem[4] = off_1805B0AC0;
  sub_180034C40(lpMem + 6);
  *lpMem = &off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
