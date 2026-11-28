/*
 * XREFs of ?IsLocaleCJK@@YG_NK@Z @ 0x69AF1066
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x69AF0B86 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4.c)
 *     ?IsNonSpaceLanguageWithWordBreaker@@YG_NK@Z @ 0x69CF4CED (-IsNonSpaceLanguageWithWordBreaker@@YG_NK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsLocaleCJK(__int16 a1)
{
  __int16 v1; // cx

  v1 = a1 & 0x3FF;
  return v1 == 4 || v1 == 17 || v1 == 18;
}
