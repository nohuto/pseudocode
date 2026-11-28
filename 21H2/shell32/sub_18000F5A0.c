/*
 * XREFs of sub_18000F5A0 @ 0x18000F5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18000F5A0(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805AEBD0;
  lpMem[2] = off_1805AEBB0;
  sub_180034C40(lpMem + 4);
  *lpMem = &off_1805AEB88;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
