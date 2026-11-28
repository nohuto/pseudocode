/*
 * XREFs of ??$_Add@$$QAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QAEJ$$QAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PAI@Z @ 0x103229CC
 * Callers:
 *     ?SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z @ 0x10325F50 (-SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEJII@Z @ 0x10327531 (-_EnsureCapacity@-$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

int __thiscall CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_Add<CPickerController::SHELL_VIEW_CACHE_ENTRY &&>(
        _DWORD *this,
        int a2,
        int a3)
{
  int v4; // eax
  int v5; // edi
  int v6; // ecx
  _DWORD *v7; // esi

  v4 = this[1];
  v5 = 0;
  if ( v4 != this[3]
    || (v5 = CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::_EnsureCapacity(
               v4 + 1,
               this),
        v5 >= 0) )
  {
    v6 = *this + 12 * this[1]++;
    if ( v6 )
    {
      *(_DWORD *)v6 = 0;
      if ( v6 != a2 )
      {
        *(_DWORD *)v6 = *(_DWORD *)a2;
        *(_DWORD *)a2 = 0;
      }
      *(_DWORD *)(v6 + 4) = 0;
      v7 = (_DWORD *)(a2 + 4);
      if ( v6 + 4 != a2 + 4 )
      {
        *(_DWORD *)(v6 + 4) = *v7;
        *v7 = 0;
      }
      *(_BYTE *)(v6 + 8) = *(_BYTE *)(a2 + 8);
    }
  }
  return v5;
}
