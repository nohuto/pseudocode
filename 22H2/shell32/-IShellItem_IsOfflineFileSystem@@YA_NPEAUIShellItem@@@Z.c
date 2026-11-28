/*
 * XREFs of ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x1804C1D80
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804C1E20 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180092270 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_180092270.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180203634 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IShellItem_IsOfflineFileSystem(struct IShellItem *a1)
{
  bool v1; // bl
  PROPERTYKEY v3; // [rsp+20h] [rbp-48h] BYREF
  ULONG v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v5, a1, 8u) >= 0 )
  {
    v4 = 0;
    v3 = PKEY_FileAttributes;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v5, (__int128 *)&v3, &v4) >= 0 )
      v1 = (v4 & 0x1000) != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return v1;
}
