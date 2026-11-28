/*
 * XREFs of ?_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@ABEHABU12@@Z @ 0x10327205
 * Callers:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QBEJABV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@ABUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PAII@Z @ 0x1032266D (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this,
        const struct CPickerController::SHELL_VIEW_CACHE_ENTRY *a2)
{
  int v2; // ecx
  int v3; // eax
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = this;
  v2 = *(_DWORD *)this;
  v3 = *(_DWORD *)a2;
  if ( !v2 )
    return -(v3 != 0);
  if ( !v3 )
    return 1;
  (*(void (__thiscall **)(_DWORD, int, int, IMAGE_DOS_HEADER *, CPickerController::SHELL_VIEW_CACHE_ENTRY **))(*(_DWORD *)v2 + 28))(
    *(_DWORD *)(*(_DWORD *)v2 + 28),
    v2,
    v3,
    &_ImageBase,
    &v5);
  return (int)v5;
}
