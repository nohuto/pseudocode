/*
 * XREFs of sub_18010FD80 @ 0x18010FD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 */

DirectUI::Element *__fastcall sub_18010FD80(DirectUI::Element *lpMem, char a2)
{
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
