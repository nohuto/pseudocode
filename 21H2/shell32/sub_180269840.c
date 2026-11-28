/*
 * XREFs of sub_180269840 @ 0x180269840
 * Callers:
 *     sub_18026F820 @ 0x18026F820 (sub_18026F820.c)
 *     sub_18026FC5C @ 0x18026FC5C (sub_18026FC5C.c)
 *     sub_1802703DC @ 0x1802703DC (sub_1802703DC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180269840(PCWSTR pszFirst)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( StrStrW_0(pszFirst, L"{searchTerms}") || StrStrW_0(pszFirst, L"{searchTerms?}") )
    return 1;
  return v2;
}
