/*
 * XREFs of sub_1803DD310 @ 0x1803DD310
 * Callers:
 *     sub_1803DE200 @ 0x1803DE200 (sub_1803DE200.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_1803DD310(_DWORD *a1)
{
  a1[2] = 1;
  *(_QWORD *)a1 = off_1805E4520;
  _InterlockedDecrement(&dword_180703218);
  sub_18011498C(a1);
  return a1;
}
