/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x103234C8
 * Callers:
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x10323AEA (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x103020CE (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 */

BOOL __thiscall DoesCurrentUserOwnLibrary(void *this)
{
  BOOL v2; // ebx
  int v3; // ecx
  int v5[5]; // [esp-18h] [ebp-40h] BYREF
  LPCWSTR pszStr1; // [esp+10h] [ebp-18h] BYREF
  LPCWSTR pszStr2; // [esp+14h] [ebp-14h] BYREF
  int v8[3]; // [esp+18h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v8[0] = 0;
  v2 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v8);
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, int *))(*(_DWORD *)this + 48))(
         *(_DWORD *)(*(_DWORD *)this + 48),
         this,
         0,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         v8) >= 0 )
  {
    qmemcpy(v5, &PKEY_OwnerSID, sizeof(v5));
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           v8,
           v5[0],
           v5[1],
           v5[2],
           v5[3],
           v5[4],
           (unsigned __int16 **)&pszStr1) >= 0 )
    {
      if ( SHGetUserSid(v3, (LPWSTR *)&pszStr2) >= 0 )
      {
        v2 = StrCmpICW(pszStr1, pszStr2) == 0;
        LocalFree((HLOCAL)pszStr2);
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  v9 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return v2;
}
