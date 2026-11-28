/*
 * XREFs of sub_1800C5560 @ 0x1800C5560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

_DWORD *__fastcall sub_1800C5560(_DWORD *a1, char a2)
{
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180069DF0(a1);
  return a1;
}
