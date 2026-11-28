/*
 * XREFs of ?_GetCurrentFallbackLocation@CPickerController@@IAEJPAPAUIShellItem@@@Z @ 0x10327698
 * Callers:
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MAEJXZ @ 0x1033B610 (-v_NavigateToInitialLocation@CFilePickerController@@MAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z @ 0x10327ECB (-_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z.c)
 */

HRESULT __thiscall CPickerController::_GetCurrentFallbackLocation(CPickerController *this, struct IShellItem **a2)
{
  const GUID *v2; // esi
  unsigned __int16 *p_Data2; // esi
  CPickerController *v4; // ecx
  HRESULT v5; // esi
  void *ppv; // [esp+10h] [ebp-28h] BYREF
  struct IShellItem *v8; // [esp+14h] [ebp-24h] BYREF
  KNOWNFOLDERID rfid; // [esp+18h] [ebp-20h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  v8 = 0;
  *a2 = 0;
  v10 = 0;
  v2 = &FOLDERID_PicturesLibrary;
  if ( *(_DWORD *)(*((_DWORD *)this + 32) + 4) != 1 )
    v2 = &FOLDERID_DocumentsLibrary;
  ppv = 0;
  rfid.Data1 = v2->Data1;
  p_Data2 = &v2->Data2;
  *(_DWORD *)&rfid.Data2 = *(_DWORD *)p_Data2;
  p_Data2 += 2;
  *(_DWORD *)rfid.Data4 = *(_DWORD *)p_Data2;
  *(_DWORD *)&rfid.Data4[4] = *((_DWORD *)p_Data2 + 1);
  LOBYTE(v10) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( SHGetKnownFolderItem(&rfid, KF_FLAG_DEFAULT, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
    && (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8),
        CPickerController::_MapFolderToPreferredLocation(v4, (struct IShellItem *)ppv, &v8) >= 0)
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8),
        v5 = SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v8),
        v5 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
    v5 = 0;
    *a2 = v8;
  }
  LOBYTE(v10) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v5;
}
