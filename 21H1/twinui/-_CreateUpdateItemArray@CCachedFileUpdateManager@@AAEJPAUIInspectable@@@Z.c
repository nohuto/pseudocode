/*
 * XREFs of ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AAEJPAUIInspectable@@@Z @ 0x1032D288
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PAUIInspectable@@PAPAU?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1032CFF0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUW.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z @ 0x1032D4C0 (-_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z.c)
 */

int __thiscall CCachedFileUpdateManager::_CreateUpdateItemArray(
        CCachedFileUpdateManager *this,
        struct IInspectable *a2)
{
  int v3; // esi
  int v4; // edi
  CEnumerableObjectCollection *v5; // edi
  int v7; // [esp+10h] [ebp-18h] BYREF
  struct IShellItem *v8; // [esp+14h] [ebp-14h] BYREF
  CEnumerableObjectCollection *v9[3]; // [esp+18h] [ebp-10h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v7 = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, int *))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v7);
  if ( v3 >= 0 )
  {
    v9[0] = 0;
    LOBYTE(v10) = 1;
    v4 = v7;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v9);
    v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, CEnumerableObjectCollection **))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           &GUID_NULL,
           &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           v9);
    if ( v3 >= 0 )
    {
      v8 = 0;
      LOBYTE(v10) = 2;
      v5 = v9[0];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
      v3 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, _DWORD, GUID *, struct IShellItem **))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v8);
      if ( v3 >= 0 )
      {
        v3 = CCachedFileUpdateManager::_SetInitialLocation(this, v8);
        if ( v3 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v9);
          v3 = 0;
          *((CEnumerableObjectCollection **)this + 24) = v9[0];
        }
      }
      LOBYTE(v10) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    }
    LOBYTE(v10) = 0;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v9);
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v3;
}
