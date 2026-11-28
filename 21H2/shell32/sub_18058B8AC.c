/*
 * XREFs of sub_18058B8AC @ 0x18058B8AC
 * Callers:
 *     sub_180589E90 @ 0x180589E90 (sub_180589E90.c)
 *     sub_18058C540 @ 0x18058C540 (sub_18058C540.c)
 * Callees:
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 */

__int64 __fastcall sub_18058B8AC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18058BFE8(result);
  return result;
}
