/*
 * XREFs of sub_180125B4C @ 0x180125B4C
 * Callers:
 *     sub_180267F64 @ 0x180267F64 (sub_180267F64.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall sub_180125B4C(__int64 a1)
{
  unsigned __int16 result; // ax

  result = *(_WORD *)(a1 + 252) + 10240;
  if ( result <= 0x3FFu )
  {
    result = 0;
    *(_WORD *)(a1 + 252) = 0;
  }
  return result;
}
