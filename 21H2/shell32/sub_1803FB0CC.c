/*
 * XREFs of sub_1803FB0CC @ 0x1803FB0CC
 * Callers:
 *     sub_1800B8930 @ 0x1800B8930 (sub_1800B8930.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1803FB0CC(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805C0060;
  *((_QWORD *)lpMem + 1) = off_1805C0020;
  *((_QWORD *)lpMem + 2) = off_1805C0000;
  *((_QWORD *)lpMem + 3) = off_1805BFFE0;
  LocalFree(*((HLOCAL *)lpMem + 5));
  *((_QWORD *)lpMem + 5) = 0LL;
  LocalFree(*((HLOCAL *)lpMem + 6));
  *((_QWORD *)lpMem + 6) = 0LL;
  sub_18011498C(lpMem);
  return lpMem;
}
