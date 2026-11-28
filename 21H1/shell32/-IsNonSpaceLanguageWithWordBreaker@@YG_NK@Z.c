/*
 * XREFs of ?IsNonSpaceLanguageWithWordBreaker@@YG_NK@Z @ 0x69CF4CED
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 * Callees:
 *     ?IsLocaleCJK@@YG_NK@Z @ 0x69AF1066 (-IsLocaleCJK@@YG_NK@Z.c)
 */

bool __fastcall IsNonSpaceLanguageWithWordBreaker(__int16 a1)
{
  bool result; // al
  __int16 v2; // dx

  result = IsLocaleCJK(a1);
  if ( result || v2 == 30 || v2 == 83 || v2 == 84 || v2 == 81 || v2 == 120 || v2 == 85 )
    return 1;
  return result;
}
