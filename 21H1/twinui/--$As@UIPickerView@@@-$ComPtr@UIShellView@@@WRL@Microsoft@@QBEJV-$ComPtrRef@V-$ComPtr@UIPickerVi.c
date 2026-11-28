/*
 * XREFs of ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x103224CD
 * Callers:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AAEX_N@Z @ 0x103274AC (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AAEX_N@Z.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049 (-_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
           a2);
}
