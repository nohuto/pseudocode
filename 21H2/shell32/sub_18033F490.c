/*
 * XREFs of sub_18033F490 @ 0x18033F490
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18027DF90 @ 0x18027DF90 (sub_18027DF90.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18033F490(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = &off_1805DF588;
  lpMem[2] = off_1805DF508;
  lpMem[10] = off_1805DF778;
  v4 = (void *)lpMem[11];
  if ( v4 )
    CoTaskMemFree(v4);
  sub_18027DF90(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
