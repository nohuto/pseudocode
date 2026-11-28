/*
 * XREFs of sub_1803BC684 @ 0x1803BC684
 * Callers:
 *     sub_1803BCB74 @ 0x1803BCB74 (sub_1803BCB74.c)
 *     sub_1803BD4D0 @ 0x1803BD4D0 (sub_1803BD4D0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803BC684(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = off_1805E2D40;
  v2 = (void *)lpMem[3];
  if ( v2 )
    CloseHandle(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
