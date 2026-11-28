/*
 * XREFs of ?_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x10327381
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB (-_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PA.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E (-_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCol.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326CFE (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectColle.c)
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AAEJXZ @ 0x103275D7 (-_EnsureConditionFactory@CViewFilterFactory@@AAEJXZ.c)
 *     _SHCreateNotConditionEx@16 @ 0x10328AE5 (_SHCreateNotConditionEx@16.c)
 */

int __thiscall CViewFilterFactory::_CreateNotCondition(
        LPVOID *this,
        struct ICondition *a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax
  int v5; // ecx

  *a4 = 0;
  result = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( result >= 0 )
    return SHCreateNotConditionEx(v5, a4);
  return result;
}
