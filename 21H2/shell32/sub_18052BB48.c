/*
 * XREFs of sub_18052BB48 @ 0x18052BB48
 * Callers:
 *     sub_18052C1A0 @ 0x18052C1A0 (sub_18052C1A0.c)
 * Callees:
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18052C38C @ 0x18052C38C (sub_18052C38C.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_18052BB48(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805F29E8;
  *((_QWORD *)lpMem + 1) = off_1805F2A50;
  sub_18052C38C();
  CoTaskMemFree(*((LPVOID *)lpMem + 8));
  CoTaskMemFree(*((LPVOID *)lpMem + 7));
  sub_18001CDF8((__int64)lpMem + 24);
  sub_18011498C(lpMem);
  return lpMem;
}
