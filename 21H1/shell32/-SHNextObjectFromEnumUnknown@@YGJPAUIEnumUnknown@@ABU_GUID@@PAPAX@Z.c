/*
 * XREFs of ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750
 * Callers:
 *     ?_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z @ 0x69A22C11 (-_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A60EDE (-_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A61240 (-_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_GetNextConditions@@YGJPAUIEnumUnknown@@0PAPAUICondition@@1@Z @ 0x69A61AE9 (-_GetNextConditions@@YGJPAUIEnumUnknown@@0PAPAUICondition@@1@Z.c)
 *     ?_IsStarQuery@@YGHPAUICondition@@@Z @ 0x69A62496 (-_IsStarQuery@@YGHPAUICondition@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A9E (-_PropertyKeyStoreContainsConditionAndOrNot@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@.c)
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 *     ?_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69C2B3C8 (-_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA (-AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z.c)
 *     ?ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC180C (-ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUI.c)
 *     ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974 (-ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HAB.c)
 *     ?IsAndOrConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC1EE9 (-IsAndOrConditionSubset@@YGHPAUICondition@@0@Z.c)
 *     ?IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC20DF (-IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC21E7 (-IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 *     _GetPropertyFromFilterCondition@12 @ 0x69CC2C8E (_GetPropertyFromFilterCondition@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHNextObjectFromEnumUnknown@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IEnumUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // eax
  int v6; // edi
  void *v9; // [esp+10h] [ebp-Ch] BYREF
  _BYTE v10[4]; // [esp+14h] [ebp-8h] BYREF

  a3->__vftable = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, int, void **, _BYTE *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         1,
         &v9,
         v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v5 )
    {
      return -2147467259;
    }
    else
    {
      v6 = (**(int (__thiscall ***)(_DWORD, void *, int, struct IEnumUnknown *))v9)(**(_DWORD **)v9, v9, a1, a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
  }
  return v6;
}
