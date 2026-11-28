/*
 * XREFs of ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020D98E
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z @ 0x1032D4C0 (-_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z.c)
 *     ?GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x10331AFD (-GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a2);
}
