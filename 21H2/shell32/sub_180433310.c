/*
 * XREFs of sub_180433310 @ 0x180433310
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall sub_180433310(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805E96A0;
  sub_1800056F0((__int64 *)lpMem + 13);
  sub_180018090((__int64 *)lpMem + 9);
  sub_180018090((__int64 *)lpMem + 8);
  *(_QWORD *)lpMem = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
