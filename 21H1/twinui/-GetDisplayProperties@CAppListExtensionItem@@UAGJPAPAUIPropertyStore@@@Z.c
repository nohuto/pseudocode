/*
 * XREFs of ?GetDisplayProperties@CAppListExtensionItem@@UAGJPAPAUIPropertyStore@@@Z @ 0x103DB700
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UAGJPAPBEPAK@Z @ 0x103DBA70 (-GetSortKeyPtr@CAppListExtensionItem@@UAGJPAPBEPAK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CAppListExtensionItem::GetDisplayProperties(CAppListExtensionItem *this, struct IPropertyStore **a2)
{
  int *v2; // ebx
  int v3; // edi
  int v4; // esi
  int v5; // edi
  int v7; // [esp+Ch] [ebp-80h] BYREF
  _BYTE v8[20]; // [esp+10h] [ebp-7Ch] BYREF
  _BYTE v9[20]; // [esp+24h] [ebp-68h] BYREF
  _BYTE v10[20]; // [esp+38h] [ebp-54h] BYREF
  _BYTE v11[20]; // [esp+4Ch] [ebp-40h] BYREF
  _BYTE v12[20]; // [esp+60h] [ebp-2Ch] BYREF
  _BYTE v13[20]; // [esp+74h] [ebp-18h] BYREF

  v2 = (int *)((char *)this + 20);
  *a2 = 0;
  if ( *((_DWORD *)this + 5) )
    goto LABEL_5;
  v7 = 0;
  qmemcpy(v8, PKEY_Tile_Background, sizeof(v8));
  qmemcpy(v9, &PKEY_ItemNameDisplay, sizeof(v9));
  qmemcpy(v10, PKEY_Tile_LongDisplayName, sizeof(v10));
  qmemcpy(v11, &PKEY_ItemNameSortOverride, sizeof(v11));
  qmemcpy(v12, &PKEY_AppUserModel_ID, sizeof(v12));
  qmemcpy(v13, PKEY_ShareTarget_Description, sizeof(v13));
  v3 = *((_DWORD *)this + 4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
         *(_DWORD *)(*(_DWORD *)v3 + 12),
         v3,
         0,
         &BHID_PropertyStore,
         &_GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
         &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
    v4 = (*(int (__thiscall **)(_DWORD, int, _BYTE *, int, int, GUID *, int *))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           v8,
           6,
           8,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           v2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  if ( v4 >= 0 )
  {
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v2);
    v4 = 0;
    *a2 = (struct IPropertyStore *)*v2;
  }
  return v4;
}
