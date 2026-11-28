/*
 * XREFs of ?IsLangIdCJK@@YG_NG@Z @ 0x69AF104E
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x69AF0B86 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsLangIdCJK(__int16 a1)
{
  return a1 == 4 || a1 == 17 || a1 == 18;
}
