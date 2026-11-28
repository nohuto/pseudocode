/*
 * XREFs of ?SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z @ 0x10325F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QBEJABV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@ABUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PAII@Z @ 0x1032266D (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??$_Add@$$QAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QAEJ$$QAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PAI@Z @ 0x103229CC (--$_Add@$$QAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QAE@PAUIShellItem@@PAUIShellView@@@Z @ 0x10322AC9 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QAE@PAUIShellItem@@PAUIShellView@@@Z.c)
 */

int __stdcall CPickerController::SetCachedView(CPickerController *this, struct IShellItem *a2, struct IShellView *a3)
{
  struct CPickerController::SHELL_VIEW_CACHE_ENTRY *v3; // eax
  _DWORD *v4; // edi
  int v5; // esi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v6; // eax
  int v7; // ecx
  int v9; // [esp+10h] [ebp-1Ch] BYREF
  int v10[2]; // [esp+14h] [ebp-18h] BYREF
  int v11[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v3 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)&v9,
         a2,
         0);
  v12 = 0;
  v4 = (_DWORD *)((char *)this + 508);
  v5 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         (_DWORD *)this + 127,
         (int)v11,
         v3,
         (unsigned int *)v11,
         (int)this);
  v12 = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v12 = -1;
  if ( v5 < 0 )
  {
    v6 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
           (CPickerController::SHELL_VIEW_CACHE_ENTRY *)&v9,
           a2,
           a3);
    v12 = 2;
    v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_Add<CPickerController::SHELL_VIEW_CACHE_ENTRY &&>(
           v4,
           (int)v6,
           v7);
    v12 = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    v12 = -1;
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)(*v4 + 12 * v11[0] + 4), (int)a3);
  }
  return v5;
}
