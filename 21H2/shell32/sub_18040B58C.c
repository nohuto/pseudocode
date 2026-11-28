/*
 * XREFs of sub_18040B58C @ 0x18040B58C
 * Callers:
 *     sub_18040D7D0 @ 0x18040D7D0 (sub_18040D7D0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18040B58C(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805E7E98;
  *((_QWORD *)lpMem + 1) = off_1805E7EE8;
  sub_1800056F0((__int64 *)lpMem + 11);
  sub_180006170((__int64 *)lpMem + 10);
  sub_180006170((__int64 *)lpMem + 9);
  CoTaskMemFree(*((LPVOID *)lpMem + 8));
  sub_18011498C(lpMem);
  return lpMem;
}
