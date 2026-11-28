/*
 * XREFs of ?SetSaveFileName@CFilePickerController@@UAGJPBG@Z @ 0x10339180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IAEHPBG@Z @ 0x1032437F (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IAEHPBG@Z.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D839 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IAEJXZ @ 0x1032F557 (-CacheCurrentFileName@CFilePickerController@@IAEJXZ.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AAEXXZ @ 0x1033020F (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AAEXXZ.c)
 */

void *__stdcall CFilePickerController::SetSaveFileName(CFilePickerController *this, LPCWSTR pszPath)
{
  int v2; // edi
  LPWSTR ExtensionW; // eax
  int PickerFileTypeFilterIndexFromExtension; // eax
  void *v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  int v11[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v2 = -1;
  ExtensionW = PathFindExtensionW(pszPath);
  if ( ExtensionW )
  {
    if ( *ExtensionW )
    {
      PickerFileTypeFilterIndexFromExtension = CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                                 (CFilePickerController *)((char *)this + 24),
                                                 ExtensionW + 1);
      v2 = PickerFileTypeFilterIndexFromExtension;
      if ( PickerFileTypeFilterIndexFromExtension != -1 )
        v2 = PickerFileTypeFilterIndexFromExtension + 1;
    }
  }
  v11[0] = 0;
  v11[3] = 0;
  v5 = (void *)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_DWORD *)this + 152, v11);
  if ( (int)v5 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, LPCWSTR))(*(_DWORD *)v11[0] + 104))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 104),
                   v11[0],
                   v2,
                   pszPath);
    if ( (int)v5 >= 0 )
    {
      v5 = CFilePickerController::CacheCurrentFileName(this);
      if ( (int)v5 >= 0 )
      {
        CFilePickerController::FireUpdatedSaveFilenameToApp(this);
        v5 = 0;
        goto LABEL_13;
      }
      v6 = 1020;
    }
    else
    {
      v6 = 1017;
    }
  }
  else
  {
    v6 = 1016;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v5,
    v8,
    v9,
    v10);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  return v5;
}
