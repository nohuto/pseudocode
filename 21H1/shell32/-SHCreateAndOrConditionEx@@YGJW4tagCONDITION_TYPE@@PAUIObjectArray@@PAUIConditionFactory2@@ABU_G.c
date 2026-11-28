/*
 * XREFs of ?SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21530
 * Callers:
 *     ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21420 (-SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@.c)
 *     ?SHCreateAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@ABU_GUID@@PAPAX@Z @ 0x69A535B0 (-SHCreateAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@ABU_GUID@@PAPAX@Z.c)
 *     _SHCreateFilterFromFullText@20 @ 0x69A665F0 (_SHCreateFilterFromFullText@20.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z @ 0x69B43C25 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z.c)
 *     ?ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC180C (-ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUI.c)
 *     ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974 (-ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HAB.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall SHCreateAndOrConditionEx(
        enum tagCONDITION_TYPE a1,
        struct IObjectArray *a2,
        struct IConditionFactory2 *a3,
        const struct _GUID *a4,
        void **a5)
{
  return ((int (__thiscall *)(HRESULT (__stdcall *)(IConditionFactory2 *, CONDITION_TYPE, IObjectArray *, CONDITION_CREATION_OPTIONS, const IID *const, void **), struct IConditionFactory2 *, enum tagCONDITION_TYPE, struct IObjectArray *, _DWORD, const struct _GUID *, void **))a3->lpVtbl->CreateCompoundFromObjectArray)(
           a3->lpVtbl->CreateCompoundFromObjectArray,
           a3,
           a1,
           a2,
           0,
           a4,
           a5);
}
