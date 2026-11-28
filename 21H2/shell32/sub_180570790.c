/*
 * XREFs of sub_180570790 @ 0x180570790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180562620 @ 0x180562620 (sub_180562620.c)
 *     sub_180570270 @ 0x180570270 (sub_180570270.c)
 *     sub_180571590 @ 0x180571590 (sub_180571590.c)
 *     sub_180572064 @ 0x180572064 (sub_180572064.c)
 *     sub_180572670 @ 0x180572670 (sub_180572670.c)
 */

__int64 __fastcall sub_180570790(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  sub_180571590();
  sub_180562620(a1, a2, a3);
  sub_180570270((__int64)a1);
  result = sub_180572064(a1);
  if ( (a1[106] & 0x1000) != 0 )
    return sub_180572670(a1);
  return result;
}
