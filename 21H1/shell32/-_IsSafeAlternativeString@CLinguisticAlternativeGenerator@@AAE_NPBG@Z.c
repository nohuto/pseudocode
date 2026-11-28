/*
 * XREFs of ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AAE_NPBG@Z @ 0x69BDD738
 * Callers:
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAIPAPAPAG@Z @ 0x69BDCC07 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAI.c)
 * Callees:
 *     ?HasSpecialScript@CScriptAutoDetection@@QAEJPBGPAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PAK2@Z @ 0x69AF0D69 (-HasSpecialScript@CScriptAutoDetection@@QAEJPBGPAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PAK2@Z.c)
 */

char __thiscall CLinguisticAlternativeGenerator::_IsSafeAlternativeString(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *pszStr)
{
  int v2; // esi
  char v3; // bl
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  if ( pszStr )
    v2 = wcslen(pszStr);
  else
    v2 = 0;
  v3 = 1;
  if ( !v2 )
    return 0;
  if ( StrCSpnW(pszStr, asc_69891A28) < v2 || v2 == 1 && (unsigned __int16)(*pszStr - 8528) <= 0x3Fu )
    return 0;
  if ( CScriptAutoDetection::HasSpecialScript(
         &g_scriptAutoDetection,
         pszStr,
         (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&v6,
         0,
         &v5) >= 0 )
    return v6 != 0;
  return v3;
}
