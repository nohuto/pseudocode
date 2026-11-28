/*
 * XREFs of sub_18047DCD0 @ 0x18047DCD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_18047DCD0(_DWORD *a1, char a2)
{
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
