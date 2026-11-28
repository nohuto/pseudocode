/*
 * XREFs of sub_1802CFE98 @ 0x1802CFE98
 * Callers:
 *     sub_180043150 @ 0x180043150 (sub_180043150.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802D18C0 @ 0x1802D18C0 (sub_1802D18C0.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall sub_1802CFE98(char *lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = off_1805B3978;
  *((_QWORD *)lpMem + 1) = off_1805B3950;
  LocalFree(*((HLOCAL *)lpMem + 3));
  LocalFree(*((HLOCAL *)lpMem + 5));
  LocalFree(*((HLOCAL *)lpMem + 6));
  v2 = (void *)*((_QWORD *)lpMem + 7);
  if ( v2 != (void *)-1LL )
    CoTaskMemFree(v2);
  sub_1802D18C0(lpMem + 64);
  sub_18011498C(lpMem);
  return lpMem;
}
