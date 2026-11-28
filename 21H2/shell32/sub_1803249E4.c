/*
 * XREFs of sub_1803249E4 @ 0x1803249E4
 * Callers:
 *     sub_1803399E0 @ 0x1803399E0 (sub_1803399E0.c)
 * Callees:
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803249E4(_QWORD *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)lpMem[11];
  if ( v2 )
  {
    sub_1800664A4(v2);
    lpMem[11] = 0LL;
  }
  lpMem[12] = 0LL;
  lpMem[14] = 0LL;
  v3 = (void *)lpMem[7];
  if ( v3 )
  {
    sub_1800664A4(v3);
    lpMem[7] = 0LL;
  }
  lpMem[8] = 0LL;
  lpMem[10] = 0LL;
  sub_18011498C(lpMem);
  return lpMem;
}
