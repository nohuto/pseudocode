/*
 * XREFs of sub_18006AF00 @ 0x18006AF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_18006AF00(_DWORD *a1, char a2)
{
  a1[7] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
