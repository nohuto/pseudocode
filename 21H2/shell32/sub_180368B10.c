/*
 * XREFs of sub_180368B10 @ 0x180368B10
 * Callers:
 *     sub_18036CCA0 @ 0x18036CCA0 (sub_18036CCA0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180368B10(_QWORD *a1, char a2)
{
  *a1 = &off_1805CBD60;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
