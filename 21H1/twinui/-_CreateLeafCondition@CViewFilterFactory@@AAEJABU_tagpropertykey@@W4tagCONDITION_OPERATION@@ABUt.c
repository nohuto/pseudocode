/*
 * XREFs of ?_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3ABU_GUID@@PAPAX@Z @ 0x10327328
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB (-_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PA.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E (-_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCol.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D (-_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUI.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326CFE (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectColle.c)
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PBGABU_GUID@@PAPAX@Z @ 0x10327290 (-_CreateFileExtensionLeafCondition@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PBGABU_GUID@@PA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AAEJXZ @ 0x103275D7 (-_EnsureConditionFactory@CViewFilterFactory@@AAEJXZ.c)
 */

int __thiscall CViewFilterFactory::_CreateLeafCondition(
        LPVOID *this,
        const struct _tagpropertykey *a2,
        enum tagCONDITION_OPERATION a3,
        const struct tagPROPVARIANT *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v9; // edx
  void *v11; // [esp+8h] [ebp-4h] BYREF

  v11 = 0;
  v9 = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( v9 >= 0 )
    v9 = (*(int (__thiscall **)(_DWORD, LPVOID, const struct _tagpropertykey *, enum tagCONDITION_OPERATION, const struct tagPROPVARIANT *, const unsigned __int16 *, const unsigned __int16 *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)*this + 56))(
           *(_DWORD *)(*(_DWORD *)*this + 56),
           *this,
           a2,
           a3,
           a4,
           a5,
           a6,
           0,
           0,
           0,
           0,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v11);
  *a8 = v11;
  return v9;
}
