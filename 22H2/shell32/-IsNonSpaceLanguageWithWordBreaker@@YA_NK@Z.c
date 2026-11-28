/*
 * XREFs of ?IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z @ 0x180584CBC
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802EDBE8 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?IsLocaleCJK@@YA_NK@Z @ 0x1802EEC8C (-IsLocaleCJK@@YA_NK@Z.c)
 */

char __fastcall IsNonSpaceLanguageWithWordBreaker(__int16 a1)
{
  bool v1; // al
  int v2; // edx
  char v3; // cl
  __int64 v4; // r8

  v1 = IsLocaleCJK(a1);
  v3 = 0;
  if ( v1 )
    return 1;
  if ( (unsigned __int16)(v2 - 30) <= 0x37u )
  {
    v4 = 0xE8000000000001LL;
    if ( _bittest64(&v4, (unsigned int)(v2 - 30)) )
      return 1;
  }
  if ( (_WORD)v2 == 120 )
    return 1;
  return v3;
}
