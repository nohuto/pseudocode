/*
 * XREFs of sub_180324A84 @ 0x180324A84
 * Callers:
 *     sub_18032BE80 @ 0x18032BE80 (sub_18032BE80.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180324A84(char *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)lpMem = &off_1805DEC48;
  *((_QWORD *)lpMem + 1) = off_1805DEC18;
  v2 = (void *)*((_QWORD *)lpMem + 12);
  *((_QWORD *)lpMem + 12) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)lpMem + 11);
  *((_QWORD *)lpMem + 11) = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)lpMem + 10);
  *((_QWORD *)lpMem + 10) = 0LL;
  CoTaskMemFree(v4);
  sub_1800056F0((__int64 *)lpMem + 8);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  sub_18011498C(lpMem);
  return lpMem;
}
