/*
 * XREFs of ?InvalidateLocation@CPickerController@@UAGJPAUIShellItem@@@Z @ 0x10324CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QBEJABV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@ABUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PAII@Z @ 0x1032266D (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QAE@PAUIShellItem@@PAUIShellView@@@Z @ 0x10322AC9 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QAE@PAUIShellItem@@PAUIShellView@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QAEJI@Z @ 0x10325951 (-RemoveAt@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

int __stdcall CPickerController::InvalidateLocation(CPickerController *this, struct IShellItem *a2)
{
  struct CPickerController::SHELL_VIEW_CACHE_ENTRY *v2; // eax
  int v4; // [esp+10h] [ebp-1Ch] BYREF
  int v5; // [esp+14h] [ebp-18h] BYREF
  int v6[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v7; // [esp+28h] [ebp-4h]

  v2 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)&v4,
         a2,
         0);
  v7 = 0;
  if ( CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         (_DWORD *)this + 124,
         (int)v6,
         v2,
         (unsigned int *)v6,
         (int)this) >= 0 )
    CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::RemoveAt(v6[0]);
  v7 = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  return 0;
}
