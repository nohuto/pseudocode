/*
 * XREFs of ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QBEJABV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@ABUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PAII@Z @ 0x1032266D
 * Callers:
 *     ?GetCachedView@CPickerController@@UAGJPAUIShellItem@@PAPAUIShellView@@@Z @ 0x103239A0 (-GetCachedView@CPickerController@@UAGJPAUIShellItem@@PAPAUIShellView@@@Z.c)
 *     ?InvalidateLocation@CPickerController@@UAGJPAUIShellItem@@@Z @ 0x10324CB0 (-InvalidateLocation@CPickerController@@UAGJPAUIShellItem@@@Z.c)
 *     ?SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z @ 0x10325F50 (-SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_NPAPAUIShellView@@@Z @ 0x10328940 (-v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_N.c)
 * Callees:
 *     ?_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@ABEHABU12@@Z @ 0x10327205 (-_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@ABEHABU12@@Z.c)
 */

int __thiscall CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
        _DWORD *this,
        int a2,
        struct CPickerController::SHELL_VIEW_CACHE_ENTRY *a3,
        unsigned int *a4,
        int a5)
{
  unsigned int v6; // esi
  int v7; // ecx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v9; // [esp+Ch] [ebp-8h]
  int i; // [esp+10h] [ebp-4h]

  v6 = 0;
  *a4 = 0;
  if ( !this[1] )
    return -2147319765;
  v7 = 0;
  for ( i = 0; ; i += 12 )
  {
    v9 = (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v7 + *this);
    if ( !CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(v9, a3) )
      break;
    CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(v9, a3);
    ++v6;
    v7 = i + 12;
    if ( v6 >= this[1] )
      return -2147319765;
  }
  *a4 = v6;
  return 0;
}
