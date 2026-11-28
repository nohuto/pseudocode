/*
 * XREFs of sub_18022E478 @ 0x18022E478
 * Callers:
 *     sub_18006C9B0 @ 0x18006C9B0 (sub_18006C9B0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18007EA98 @ 0x18007EA98 (sub_18007EA98.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18022E478(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805B83F0;
  *((_QWORD *)lpMem + 1) = off_1805B83D0;
  *((_QWORD *)lpMem + 2) = off_1805B83B0;
  CoTaskMemFree(*((LPVOID *)lpMem + 149));
  CoTaskMemFree(*((LPVOID *)lpMem + 150));
  sub_180034C40((__int64 *)lpMem + 151);
  sub_180034C40((__int64 *)lpMem + 152);
  sub_18007EA98((void **)lpMem + 160);
  sub_18011498C(lpMem);
  return lpMem;
}
