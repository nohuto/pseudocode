/*
 * XREFs of sub_1801E9400 @ 0x1801E9400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801EAA7C @ 0x1801EAA7C (sub_1801EAA7C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801E9400(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805C95B8;
  sub_1801EAA7C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
