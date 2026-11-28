/*
 * XREFs of sub_180420730 @ 0x180420730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_180420730(_DWORD *a1, char a2)
{
  a1[15] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
