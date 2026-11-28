/*
 * XREFs of StrSlash_0 @ 0x1800FB78C
 * Callers:
 *     PathCommonPrefixA @ 0x1800FB920 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x18004E620 (CharNextA.c)
 */

LPSTR __fastcall StrSlash_0(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
