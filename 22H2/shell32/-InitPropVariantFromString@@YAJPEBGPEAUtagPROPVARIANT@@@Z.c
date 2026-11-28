/*
 * XREFs of ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800574A4
 * Callers:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x180017714 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18001F608 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18001F748 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     SetWindowRelaunchProperties @ 0x180056EC0 (SetWindowRelaunchProperties.c)
 *     InitPropVariantFromStringEx @ 0x1800B6790 (InitPropVariantFromStringEx.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1801047CC (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z @ 0x1801E23D0 (-_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPE.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180227D6C (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z @ 0x180228D30 (-_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180232704 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180233808 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z @ 0x180235C70 (-_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18043EC3C (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x180447440 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z.c)
 *     _lambda_75012d1dabac99b35a49dc529f487cca_::operator() @ 0x1804D8030 (_lambda_75012d1dabac99b35a49dc529f487cca_--operator().c)
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x18051D310 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z.c)
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x18051D4C0 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 */

__int64 __fastcall InitPropVariantFromString(const unsigned __int16 *Src, struct tagPROPVARIANT *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  SIZE_T v6; // rbp
  void *v7; // rax

  v2 = 0;
  if ( !Src )
  {
    v2 = -2147024809;
LABEL_11:
    *(_OWORD *)&a2->vt = 0LL;
    a2->bstrblobVal.pData = 0LL;
    return v2;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  v6 = 2 * v5 + 2;
  v7 = CoTaskMemAlloc(v6);
  a2->hVal.QuadPart = (LONGLONG)v7;
  if ( !v7 )
  {
    v2 = -2147024882;
    goto LABEL_11;
  }
  if ( v6 )
    memcpy_0(v7, Src, v6);
  a2->vt = 31;
  return v2;
}
