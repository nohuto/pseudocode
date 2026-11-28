/*
 * XREFs of sub_18037CB6C @ 0x18037CB6C
 * Callers:
 *     sub_18037DBF0 @ 0x18037DBF0 (sub_18037DBF0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18037C6C0 @ 0x18037C6C0 (sub_18037C6C0.c)
 */

LPVOID __fastcall sub_18037CB6C(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805E1A50;
  *((_QWORD *)lpMem + 1) = off_1805E1A30;
  sub_18037C6C0((__int64 *)lpMem + 3);
  CoTaskMemFree(*((LPVOID *)lpMem + 4));
  sub_18011498C(lpMem);
  return lpMem;
}
