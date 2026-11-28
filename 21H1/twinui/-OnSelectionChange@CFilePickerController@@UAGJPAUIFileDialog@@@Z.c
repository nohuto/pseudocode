/*
 * XREFs of ?OnSelectionChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z @ 0x103379B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D839 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IAEJXZ @ 0x1032F557 (-CacheCurrentFileName@CFilePickerController@@IAEJXZ.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AAEXXZ @ 0x1033020F (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AAEXXZ.c)
 */

void *__stdcall CFilePickerController::OnSelectionChange(CFilePickerController *this, struct IFileDialog *a2)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // edi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-14h] BYREF
  int v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v10 = 0;
  v12 = 0;
  v2 = (void *)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_DWORD *)this + 150, &v10);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v11[0] = 0;
    LOBYTE(v12) = 1;
    v4 = v10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
    if ( (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v4 + 100))(
           *(_DWORD *)(*(_DWORD *)v4 + 100),
           v4,
           &_GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
           v11) >= 0
      && **((_DWORD **)this + 36) == 1 )
    {
      v5 = CFilePickerController::CacheCurrentFileName((CFilePickerController *)((char *)this - 8));
      v3 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          1900,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v5,
          v7,
          v8,
          v9);
LABEL_9:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
        goto LABEL_10;
      }
      CFilePickerController::FireUpdatedSaveFilenameToApp((CFilePickerController *)((char *)this - 8));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 33);
    }
    v3 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    1891,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v2,
    v7,
    v8,
    v9);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v3;
}
