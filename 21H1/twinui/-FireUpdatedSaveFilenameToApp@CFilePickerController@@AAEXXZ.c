/*
 * XREFs of ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AAEXXZ @ 0x1033020F
 * Callers:
 *     ?OnSelectionChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z @ 0x103379B0 (-OnSelectionChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UAGJPBG@Z @ 0x10339180 (-SetSaveFileName@CFilePickerController@@UAGJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D839 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

void __thiscall CFilePickerController::FireUpdatedSaveFilenameToApp(CFilePickerController *this)
{
  int v2; // edi
  int v3; // [esp+10h] [ebp-14h] BYREF
  int v4[3]; // [esp+14h] [ebp-10h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  v3 = 0;
  v5 = 0;
  if ( Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_DWORD *)this + 152, &v3) >= 0 )
  {
    v4[0] = 0;
    LOBYTE(v5) = 1;
    v2 = v3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
    if ( (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v2 + 100))(
           *(_DWORD *)(*(_DWORD *)v2 + 100),
           v2,
           &_GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
           v4) >= 0
      && **((_DWORD **)this + 38) == 1 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4[0] + 12))(
        *(_DWORD *)(*(_DWORD *)v4[0] + 12),
        v4[0],
        *((_DWORD *)this + 153));
    }
    LOBYTE(v5) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  }
  v5 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v3);
}
