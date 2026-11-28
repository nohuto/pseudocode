/*
 * XREFs of sub_18038924C @ 0x18038924C
 * Callers:
 *     sub_18038B020 @ 0x18038B020 (sub_18038B020.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18038924C(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805E2518;
  *((_QWORD *)lpMem + 1) = off_1805E2540;
  *((_QWORD *)lpMem + 2) = off_1805E24D8;
  *((_QWORD *)lpMem + 3) = off_1805E24F8;
  *((_QWORD *)lpMem + 4) = off_1805E24B8;
  CoTaskMemFree(*((LPVOID *)lpMem + 7));
  CoTaskMemFree(*((LPVOID *)lpMem + 8));
  sub_18011498C(lpMem);
  return lpMem;
}
