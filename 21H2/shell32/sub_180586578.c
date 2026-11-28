/*
 * XREFs of sub_180586578 @ 0x180586578
 * Callers:
 *     sub_18058640C @ 0x18058640C (sub_18058640C.c)
 *     sub_180586668 @ 0x180586668 (sub_180586668.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180586578(char a1, char a2)
{
  __int64 result; // rax

  if ( (unsigned __int8)(a2 + 87) <= 6u )
    return 3LL;
  result = 2LL;
  if ( (a1 & 2) != 0 && (unsigned __int8)(a2 + 64) <= 0x2Fu )
    return 3LL;
  return result;
}
