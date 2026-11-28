/*
 * XREFs of sub_1803CE6A0 @ 0x1803CE6A0
 * Callers:
 *     sub_1803CE7D8 @ 0x1803CE7D8 (sub_1803CE7D8.c)
 *     sub_1803CEB10 @ 0x1803CEB10 (sub_1803CEB10.c)
 * Callees:
 *     sub_1800BB194 @ 0x1800BB194 (sub_1800BB194.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_1803CE6A0(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = off_1805E3D08;
  _InterlockedDecrement(&dword_180703218);
  sub_1800BB194((__int64)(lpMem + 4));
  sub_18011498C(lpMem);
  return lpMem;
}
