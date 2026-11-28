/*
 * XREFs of sub_180407DF0 @ 0x180407DF0
 * Callers:
 *     sub_180406EA4 @ 0x180406EA4 (sub_180406EA4.c)
 * Callees:
 *     <none>
 */

PWSTR __fastcall sub_180407DF0(const WCHAR *a1)
{
  PWSTR result; // rax

  result = StrStrIW_0(a1, &word_180651BE8);
  if ( result )
    *result++ = 0;
  return result;
}
