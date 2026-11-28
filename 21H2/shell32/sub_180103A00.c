/*
 * XREFs of sub_180103A00 @ 0x180103A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_180103A00(HLOCAL *lpMem, char a2)
{
  *lpMem = off_1805C3AA0;
  LocalFree(lpMem[2]);
  *lpMem = &off_1805C26F0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
