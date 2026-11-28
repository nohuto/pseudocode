/*
 * XREFs of ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032A238
 * Callers:
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x18032D6BC (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 *     ?HandlePostUIShown@CFilePickerController@@UEAAJXZ @ 0x180330540 (-HandlePostUIShown@CFilePickerController@@UEAAJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x180330CC4 (-InitEnterpriseId@CFilePickerController@@AEAAJXZ.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x180337A60 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x180339C90 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x18033B198 (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z @ 0x18033C7B0 (-v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z.c)
 *     ?v_OnCommit@CFilePickerController@@MEAAJXZ @ 0x18033CEA0 (-v_OnCommit@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           a2);
}
