/*
 * XREFs of ?_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x10327245
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB (-_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PA.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E (-_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCol.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D (-_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUI.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@@@Z @ 0x10326E78 (-_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AAEJXZ @ 0x103275D7 (-_EnsureConditionFactory@CViewFilterFactory@@AAEJXZ.c)
 */

int __thiscall CViewFilterFactory::_CreateAndOrCondition(
        LPVOID *this,
        enum tagCONDITION_TYPE a2,
        struct IObjectCollection *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // edx
  void *v8; // [esp+4h] [ebp-4h] BYREF

  v8 = 0;
  v6 = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( v6 >= 0 )
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, enum tagCONDITION_TYPE, struct IObjectCollection *, _DWORD, GUID *, void **))(*(_DWORD *)*this + 36))(
           *(_DWORD *)(*(_DWORD *)*this + 36),
           *this,
           a2,
           a3,
           0,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v8);
  *a5 = v8;
  return v6;
}
