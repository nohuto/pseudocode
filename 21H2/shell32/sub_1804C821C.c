/*
 * XREFs of sub_1804C821C @ 0x1804C821C
 * Callers:
 *     sub_18015E8C0 @ 0x18015E8C0 (sub_18015E8C0.c)
 *     sub_1804C95F0 @ 0x1804C95F0 (sub_1804C95F0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1804C821C(_QWORD *a1, char a2)
{
  *a1 = off_1805CECF0;
  a1[1] = &off_1805CEC80;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
