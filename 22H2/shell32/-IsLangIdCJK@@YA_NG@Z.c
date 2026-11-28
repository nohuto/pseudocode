/*
 * XREFs of ?IsLangIdCJK@@YA_NG@Z @ 0x1802EEC6C
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x1802EE62C (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsLangIdCJK(__int16 a1)
{
  bool result; // al

  result = 1;
  if ( a1 != 4 )
    return (unsigned __int16)(a1 - 17) <= 1u;
  return result;
}
