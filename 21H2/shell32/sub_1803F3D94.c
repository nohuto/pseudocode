/*
 * XREFs of sub_1803F3D94 @ 0x1803F3D94
 * Callers:
 *     sub_18015B720 @ 0x18015B720 (sub_18015B720.c)
 *     sub_1803F4EA0 @ 0x1803F4EA0 (sub_1803F4EA0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803F3BF8 @ 0x1803F3BF8 (sub_1803F3BF8.c)
 */

_QWORD *__fastcall sub_1803F3D94(_QWORD *lpMem, char a2)
{
  sub_1803F3BF8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
