/*
 * XREFs of sub_1804EEFB4 @ 0x1804EEFB4
 * Callers:
 *     sub_1804F097C @ 0x1804F097C (sub_1804F097C.c)
 *     sub_1804F4490 @ 0x1804F4490 (sub_1804F4490.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804EEF0C @ 0x1804EEF0C (sub_1804EEF0C.c)
 */

_DWORD *__fastcall sub_1804EEFB4(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = off_1805F1270;
  _InterlockedDecrement(&dword_180703218);
  sub_1804EEF0C((__int64)(lpMem + 4));
  sub_18011498C(lpMem);
  return lpMem;
}
