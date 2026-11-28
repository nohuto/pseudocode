/*
 * XREFs of sub_1803AFFB4 @ 0x1803AFFB4
 * Callers:
 *     sub_1803B05F0 @ 0x1803B05F0 (sub_1803B05F0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803B00A0 @ 0x1803B00A0 (sub_1803B00A0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803AFFB4(_QWORD *lpMem)
{
  *lpMem = off_1805E2B20;
  lpMem[1] = off_1805E2B50;
  lpMem[2] = off_1805E2A80;
  lpMem[3] = off_1805E2AB8;
  lpMem[4] = off_1805E2A60;
  sub_1803B00A0();
  sub_18011498C(lpMem);
  return lpMem;
}
