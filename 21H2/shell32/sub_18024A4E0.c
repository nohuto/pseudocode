/*
 * XREFs of sub_18024A4E0 @ 0x18024A4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18024A4E0(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( (a2 & 0x2000000) != 0 )
    return sub_180247F04(a1 - 8, a2, a3);
  else
    return sub_180004620(a1, a2, a3);
}
