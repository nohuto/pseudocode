/*
 * XREFs of sub_1803F3E0C @ 0x1803F3E0C
 * Callers:
 *     sub_1803F3BD4 @ 0x1803F3BD4 (sub_1803F3BD4.c)
 *     sub_1803F5990 @ 0x1803F5990 (sub_1803F5990.c)
 *     sub_1803F7B54 @ 0x1803F7B54 (sub_1803F7B54.c)
 *     sub_1803F7FF4 @ 0x1803F7FF4 (sub_1803F7FF4.c)
 *     sub_1803F98BC @ 0x1803F98BC (sub_1803F98BC.c)
 *     sub_1803F9E30 @ 0x1803F9E30 (sub_1803F9E30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall sub_1803F3E0C(void **lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = lpMem[1];
  lpMem[1] = 0LL;
  CoTaskMemFree(v2);
  v3 = *lpMem;
  *lpMem = 0LL;
  CoTaskMemFree(v3);
  sub_18011498C(lpMem);
  return lpMem;
}
