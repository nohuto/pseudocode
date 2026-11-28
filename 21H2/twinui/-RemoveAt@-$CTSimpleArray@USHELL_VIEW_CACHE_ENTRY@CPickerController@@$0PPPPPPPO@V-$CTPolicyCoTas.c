/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K@Z @ 0x180321C04
 * Callers:
 *     ?InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180320A70 (-InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800BA7CB (memmove_0.c)
 *     ??_GSHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAAPEAXI@Z @ 0x18031E4D8 (--_GSHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3 * a2;
  CPickerController::SHELL_VIEW_CACHE_ENTRY::`scalar deleting destructor'((CPickerController::SHELL_VIEW_CACHE_ENTRY *)(*a1 + 24 * a2));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
  {
    memmove_0((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
    v6 = a1[1];
  }
  a1[1] = v6 - 1;
  return 0LL;
}
