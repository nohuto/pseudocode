/*
 * XREFs of ?SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z @ 0x69B83CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@.c)
 *     ?IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC20DF (-IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC21E7 (-IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 */

int __stdcall CTasksFolder::SetQueryText(CTasksFolder *this, const unsigned __int16 *a2, struct ICondition *a3)
{
  char **v3; // ebx
  unsigned int v4; // kr00_4
  int result; // eax
  unsigned int v6; // kr04_4
  struct ICondition *v7; // [esp+0h] [ebp-10h]
  struct ICondition *v8; // [esp+0h] [ebp-10h]
  struct IConditionFactory2 *v9; // [esp+0h] [ebp-10h]
  struct ICondition **v10; // [esp+4h] [ebp-Ch]

  v3 = (char **)((char *)this + 44);
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IFolderFilter>((int *)this + 10);
  if ( !a3
    || IsConjunctiveWordPrefixCondition(v7)
    || !IsDisjunctiveNormalFormWordPrefixCondition(v8)
    || CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(0, a3, (struct ICondition *)this + 10, v9, v10) < 0
    || (v4 = wcslen(a2), result = _AllocStringWorker<CTCoAllocPolicy>(a2, v4, v4, v3), result < 0) )
  {
    result = CPL_MakeSearchTextTokens(a2, 1, v3);
    if ( result < 0 )
    {
      v6 = wcslen(a2);
      return _AllocStringWorker<CTCoAllocPolicy>(a2, v6, v6, v3);
    }
  }
  return result;
}
