/*
 * XREFs of ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E
 * Callers:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z @ 0x69A22C11 (-_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x69A5D7CB (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A611B6 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x69A61367 (-_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvalu.c)
 *     ?_IsEqualLeafCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61EEF (-_IsEqualLeafCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionLeaf@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62B3E (-_PropertyKeyStoreContainsConditionLeaf@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 *     ?_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z @ 0x69A84344 (-_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z.c)
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@PAUtagPROPVARIANT@@1@Z @ 0x69B0E778 (-_GetFilterCondPropVars@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@PAUtagPROPVARIANT@@.c)
 *     ?_GetValueFromFilterCondition@CMVQueryEnumString@@AAEJPAUIFilterCondition@@PAPAG@Z @ 0x69B3BF41 (-_GetValueFromFilterCondition@CMVQueryEnumString@@AAEJPAUIFilterCondition@@PAPAG@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 *     ?_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69C2B3C8 (-_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA (-AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z.c)
 *     ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974 (-ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HAB.c)
 *     ?IsLeafConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC236B (-IsLeafConditionSubset@@YGHPAUICondition@@0@Z.c)
 *     ?IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z @ 0x69CC25C6 (-IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z.c)
 *     ?_GetWholePropertyCondition@@YGJPAUICondition@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69CC2602 (-_GetWholePropertyCondition@@YGJPAUICondition@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z.c)
 *     _GetPropertyFromLeafCondition@12 @ 0x69CC2EB5 (_GetPropertyFromLeafCondition@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHGetComparisonInfo@<eax>(
        _DWORD *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct ICondition *a3,
        struct _tagpropertykey *a4,
        enum tagCONDITION_OPERATION *a5,
        struct tagPROPVARIANT *a6)
{
  struct _tagpropertykey *v6; // edi
  int v7; // eax
  int v8; // edi
  unsigned __int16 *p_Data2; // edi
  void *v12; // [esp+18h] [ebp-8h] BYREF

  v6 = a4;
  v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v12);
  if ( v7 < 0 )
  {
    if ( a1 )
    {
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
      a1[3] = 0;
      a1[4] = 0;
      v6 = a4;
    }
    if ( a3 )
      a3->lpVtbl = 0;
    if ( v6 )
    {
      v6->fmtid.Data1 = 0;
      p_Data2 = &v6->fmtid.Data2;
      *(_DWORD *)p_Data2 = 0;
      p_Data2 += 2;
      *(_DWORD *)p_Data2 = 0;
      *((_DWORD *)p_Data2 + 1) = 0;
    }
    return v7;
  }
  else
  {
    v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *, struct ICondition *, struct _tagpropertykey *))(*(_DWORD *)v12 + 64))(
           *(_DWORD *)(*(_DWORD *)v12 + 64),
           v12,
           a1,
           a3,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v8;
}
