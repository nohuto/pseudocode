/*
 * XREFs of sub_1804743E0 @ 0x1804743E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1804743E0(_QWORD *a1, char a2)
{
  *a1 = &off_1805CD8E0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
