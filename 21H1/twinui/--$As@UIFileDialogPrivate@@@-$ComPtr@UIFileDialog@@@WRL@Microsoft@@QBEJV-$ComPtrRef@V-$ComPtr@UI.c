/*
 * XREFs of ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D839
 * Callers:
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AAEXXZ @ 0x1033020F (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AAEXXZ.c)
 *     ?HandlePostUIShown@CFilePickerController@@UAGJXZ @ 0x10332190 (-HandlePostUIShown@CFilePickerController@@UAGJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AAEJXZ @ 0x103327BF (-InitEnterpriseId@CFilePickerController@@AAEJXZ.c)
 *     ?OnSelectionChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z @ 0x103379B0 (-OnSelectionChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UAGJPBG@Z @ 0x10339180 (-SetSaveFileName@CFilePickerController@@UAGJPBG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IAEJXZ @ 0x1033A18A (-_SetFileDialogOptions@CFilePickerController@@IAEJXZ.c)
 *     ?v_GetViewWindow@CFilePickerController@@MAEJPAPAUHWND__@@@Z @ 0x1033B1C0 (-v_GetViewWindow@CFilePickerController@@MAEJPAPAUHWND__@@@Z.c)
 *     ?v_OnCommit@CFilePickerController@@MAEJXZ @ 0x1033B740 (-v_OnCommit@CFilePickerController@@MAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           a2);
}
