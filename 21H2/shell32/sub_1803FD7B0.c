/*
 * XREFs of sub_1803FD7B0 @ 0x1803FD7B0
 * Callers:
 *     sub_1803FBAB4 @ 0x1803FBAB4 (sub_1803FBAB4.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1803FD924 @ 0x1803FD924 (sub_1803FD924.c)
 */

_QWORD *__fastcall sub_1803FD7B0(_QWORD *a1, _QWORD *a2)
{
  sub_1803FD924(a1);
  *a1 = &off_1805E60A0;
  a1[2] = *a2;
  sub_18001C714(a1 + 2);
  a1[3] = a2[1];
  sub_18001C714(a1 + 3);
  return a1;
}
