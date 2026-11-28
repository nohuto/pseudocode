/*
 * XREFs of sub_1802BAA84 @ 0x1802BAA84
 * Callers:
 *     sub_1802BC520 @ 0x1802BC520 (sub_1802BC520.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1802BAA84(char *lpMem)
{
  *(_QWORD *)lpMem = &off_1805DA710;
  *((_QWORD *)lpMem + 1) = off_1805DA738;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  sub_180034C18((__int64 *)lpMem + 8);
  sub_18011498C(lpMem);
  return lpMem;
}
