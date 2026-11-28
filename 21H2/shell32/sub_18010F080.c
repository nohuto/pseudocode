/*
 * XREFs of sub_18010F080 @ 0x18010F080
 * Callers:
 *     sub_1800D82A0 @ 0x1800D82A0 (sub_1800D82A0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18010F080(LPVOID lpMem)
{
  *(_QWORD *)lpMem = &off_1805C1938;
  *((_QWORD *)lpMem + 1) = off_1805C1908;
  sub_180035558((__int64 *)lpMem + 5);
  sub_180034C18((__int64 *)lpMem + 6);
  sub_180034C18((__int64 *)lpMem + 7);
  LocalFree(*((HLOCAL *)lpMem + 8));
  sub_180034C18((__int64 *)lpMem + 10);
  sub_180034C18((__int64 *)lpMem + 14);
  sub_180034C18((__int64 *)lpMem + 3);
  sub_18011498C(lpMem);
  return lpMem;
}
