/*
 * XREFs of sub_18037CBC4 @ 0x18037CBC4
 * Callers:
 *     sub_18037DC20 @ 0x18037DC20 (sub_18037DC20.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18037C6C0 @ 0x18037C6C0 (sub_18037C6C0.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18037CBC4(LPVOID lpMem)
{
  *(_QWORD *)lpMem = &off_1805E1BD0;
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  sub_18037C6C0((__int64 *)lpMem + 3);
  sub_180034C40((__int64 *)lpMem + 4);
  sub_18011498C(lpMem);
  return lpMem;
}
