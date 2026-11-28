/*
 * XREFs of sub_18029B470 @ 0x18029B470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E7334 @ 0x1800E7334 (sub_1800E7334.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_18029B470(_DWORD *lpMem, char a2)
{
  bool v2; // zf

  v2 = lpMem[2] == 0;
  *(_QWORD *)lpMem = &off_1805B76E0;
  if ( !v2 )
    sub_1800E7334((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
