/*
 * XREFs of sub_18043D2B4 @ 0x18043D2B4
 * Callers:
 *     sub_18043DA00 @ 0x18043DA00 (sub_18043DA00.c)
 *     sub_18043DCF0 @ 0x18043DCF0 (sub_18043DCF0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18043D2B4(__int64 a1, int a2, int a3, int a4)
{
  if ( a4 >= a2 || a4 == -1 )
    return a3 <= a2;
  else
    return a3 < a2;
}
