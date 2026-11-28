/*
 * XREFs of sub_1804E3F70 @ 0x1804E3F70
 * Callers:
 *     sub_1804E43A0 @ 0x1804E43A0 (sub_1804E43A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1804E3F70(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805F0980;
  *((_QWORD *)lpMem + 1) = off_1805F0910;
  *((_QWORD *)lpMem + 2) = off_1805F0948;
  *((_QWORD *)lpMem + 3) = off_1805F08C8;
  *((_QWORD *)lpMem + 4) = off_1805F08F0;
  LocalFree(*((HLOCAL *)lpMem + 136));
  sub_18011498C(lpMem);
  return lpMem;
}
