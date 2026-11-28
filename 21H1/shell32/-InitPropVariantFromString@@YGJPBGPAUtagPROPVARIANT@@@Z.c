/*
 * XREFs of ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2A57 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAPAUIPropertyDescriptionList@@@Z @ 0x698C2D89 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAPAUIPropertyDes.c)
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z @ 0x698C3012 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z.c)
 *     ?GetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698FC3C0 (-GetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     _SetWindowRelaunchProperties@24 @ 0x698FC5D0 (_SetWindowRelaunchProperties@24.c)
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     ?_CreateUnresolvedConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PBG122PAPAUICondition@@@Z @ 0x69A22176 (-_CreateUnresolvedConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PBG122PAPAUIC.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ @ 0x69A56A7A (-_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ.c)
 *     ?_GetPropvarForExclusion@CScopeDialog@@AAEJPAUIShellItem@@0PAUtagPROPVARIANT@@@Z @ 0x69A57781 (-_GetPropvarForExclusion@CScopeDialog@@AAEJPAUIShellItem@@0PAUtagPROPVARIANT@@@Z.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x69A5EF27 (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 *     ?_AddConditionAttribute@@YGJPAUICondition@@PBG@Z @ 0x69A609AA (-_AddConditionAttribute@@YGJPAUICondition@@PBG@Z.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69BF72CF (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MAEJPAUIShellItem@@@Z @ 0x69BFD7D0 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MAEJPAUIShellItem@@@Z.c)
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EAEJPAUIShellItem@@@Z @ 0x69CA2FD0 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EAEJPAUIShellItem@@@Z.c)
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UAEJPBU_ITEMID_CHILD@@K@Z @ 0x69CA3150 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UAEJPBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 */

int __fastcall InitPropVariantFromString(_WORD *a1, _DWORD *a2)
{
  void *v2; // edi
  _WORD *v4; // edx
  int v5; // esi
  void *v7; // eax
  SIZE_T v9; // [esp-4h] [ebp-14h]
  size_t v10; // [esp-4h] [ebp-14h]
  int v11; // [esp+Ch] [ebp-4h]

  v2 = a1;
  if ( !a1 )
  {
    v5 = -2147024809;
LABEL_9:
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    return v5;
  }
  v4 = a1 + 1;
  v5 = 0;
  while ( *a1++ )
    ;
  LODWORD(v9) = 2 * (a1 - v4) + 2;
  v11 = v9;
  v7 = CoTaskMemAlloc(v9);
  a2[2] = v7;
  if ( !v7 )
  {
    v5 = -2147024882;
    goto LABEL_9;
  }
  LODWORD(v10) = v11;
  memcpy_s(v7, v11, v2, v10);
  *(_WORD *)a2 = 31;
  return v5;
}
