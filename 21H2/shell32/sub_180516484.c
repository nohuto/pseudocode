/*
 * XREFs of sub_180516484 @ 0x180516484
 * Callers:
 *     sub_1805166A0 @ 0x1805166A0 (sub_1805166A0.c)
 *     sub_180516A50 @ 0x180516A50 (sub_180516A50.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180516484(_QWORD *lpMem)
{
  void *v2; // rcx

  v2 = (void *)lpMem[2];
  lpMem[2] = 0LL;
  CoTaskMemFree(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
