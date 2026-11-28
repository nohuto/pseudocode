/*
 * XREFs of sub_18042BA30 @ 0x18042BA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall sub_18042BA30(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805E95E0;
  *((_QWORD *)lpMem + 8) = off_1805E95C0;
  sub_180018090((__int64 *)lpMem + 10);
  sub_180018090((__int64 *)lpMem + 9);
  *(_QWORD *)lpMem = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
