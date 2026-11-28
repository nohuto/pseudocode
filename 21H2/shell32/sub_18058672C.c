/*
 * XREFs of sub_18058672C @ 0x18058672C
 * Callers:
 *     sub_1805865A0 @ 0x1805865A0 (sub_1805865A0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18058672C(PCNZWCH lpString1, unsigned int cchCount1, PCNZWCH lpString2)
{
  __int64 cchCount2; // rax
  __int64 v4; // r9

  cchCount2 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( lpString2[v4] );
  if ( (unsigned int)v4 >= cchCount1 )
  {
    LODWORD(cchCount2) = cchCount1;
  }
  else
  {
    do
      ++cchCount2;
    while ( lpString2[cchCount2] );
  }
  return CompareStringW(0x7Fu, 1u, lpString1, cchCount1, lpString2, cchCount2) == 2;
}
