/*
 * XREFs of ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@.c)
 *     ?SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z @ 0x69B83CC0 (-SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA (-AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x69A5CF23 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z.c)
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x69AF0B86 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4.c)
 *     ?MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z @ 0x69AF1084 (-MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z.c)
 *     ?IsNonSpaceLanguageWithWordBreaker@@YG_NK@Z @ 0x69CF4CED (-IsNonSpaceLanguageWithWordBreaker@@YG_NK@Z.c)
 */

int __fastcall CPL_MakeSearchTextTokens(const unsigned __int16 *a1, int a2, char **a3)
{
  const unsigned __int16 *v4; // edx
  unsigned __int16 *v5; // esi
  HRESULT NonSpacedOverrideLocaleScripts; // ebx
  const unsigned __int16 *v7; // ecx
  unsigned __int16 ThreadLocale; // ax
  unsigned int v10; // kr00_4
  int SearchTokenString; // eax
  void *v12; // edi
  unsigned int v13; // kr08_4
  unsigned int v15; // [esp+0h] [ebp-3Ch]
  _BYTE v16[4]; // [esp+14h] [ebp-28h] BYREF
  const unsigned __int16 *v17; // [esp+18h] [ebp-24h]
  int v18; // [esp+1Ch] [ebp-20h]
  char **v19; // [esp+20h] [ebp-1Ch]
  LPVOID pv; // [esp+24h] [ebp-18h] BYREF
  unsigned __int16 *v21[4]; // [esp+28h] [ebp-14h] BYREF
  int v22; // [esp+38h] [ebp-4h]

  v18 = a2;
  v17 = a1;
  v4 = a1;
  v5 = 0;
  v19 = a3;
  NonSpacedOverrideLocaleScripts = -2147467259;
  *a3 = 0;
  v7 = a1 + 1;
  while ( *v4++ )
    ;
  if ( v4 - v7 )
  {
    ThreadLocale = GetThreadLocale();
    NonSpacedOverrideLocaleScripts = CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
                                       (CScriptAutoDetection *)&g_scriptAutoDetection,
                                       a1,
                                       ThreadLocale | 0x400,
                                       (unsigned int *)v21,
                                       (enum AMBIGUOUS_CJK_TEXT *)v16,
                                       (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&pv);
    if ( NonSpacedOverrideLocaleScripts >= 0 )
    {
      if ( v21[0] == (unsigned __int16 *)1042 )
      {
        if ( ((unsigned __int8)pv & 2) != 0 )
        {
          v21[0] = 0;
          v22 = 0;
          CoTaskMemFree(0);
          NonSpacedOverrideLocaleScripts = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                                             &g_koreanDecomposition,
                                             a1,
                                             v21);
          if ( NonSpacedOverrideLocaleScripts < 0 )
            v5 = v21[0];
          else
            *v19 = (char *)v21[0];
          v22 = 1;
          CoTaskMemFree(v5);
        }
        else
        {
          v10 = wcslen(a1);
          return _AllocStringWorker<CTCoAllocPolicy>(a1, v10, v10, v19);
        }
      }
      else if ( IsNonSpaceLanguageWithWordBreaker(v15) )
      {
        pv = 0;
        v22 = 2;
        CoTaskMemFree(0);
        SearchTokenString = MakeSearchTokenString(v21[0], a1, v18 != 0, &pv);
        v12 = pv;
        NonSpacedOverrideLocaleScripts = SearchTokenString;
        if ( SearchTokenString >= 0 )
        {
          if ( wcslen((const unsigned __int16 *)pv) )
          {
            v12 = 0;
            *v19 = (char *)pv;
          }
          else
          {
            v13 = wcslen(v17);
            NonSpacedOverrideLocaleScripts = _AllocStringWorker<CTCoAllocPolicy>(v17, v13, v13, v19);
          }
        }
        v22 = 3;
        CoTaskMemFree(v12);
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return NonSpacedOverrideLocaleScripts;
}
