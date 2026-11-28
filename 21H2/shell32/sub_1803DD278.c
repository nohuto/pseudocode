/*
 * XREFs of sub_1803DD278 @ 0x1803DD278
 * Callers:
 *     sub_1803DD60C @ 0x1803DD60C (sub_1803DD60C.c)
 *     sub_1803DE1B0 @ 0x1803DE1B0 (sub_1803DE1B0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803DD990 @ 0x1803DD990 (sub_1803DD990.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803DD278(_QWORD *lpMem)
{
  *lpMem = off_1805E4500;
  lpMem[1] = off_1805E4470;
  lpMem[2] = off_1805E4448;
  lpMem[3] = off_1805E44D0;
  lpMem[4] = off_1805E4498;
  lpMem[5] = off_1805E45A8;
  lpMem[6] = off_1805E4540;
  lpMem[7] = off_1805E45C8;
  *((_DWORD *)lpMem + 16) = 1;
  _InterlockedDecrement(&dword_180703218);
  sub_1803DD990();
  sub_18011498C(lpMem);
  return lpMem;
}
