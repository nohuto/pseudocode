/*
 * XREFs of ?AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV?$AgileHashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x103E9D07
 * Callers:
 *     ?GetContactServicesInformation@@YGJPAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x103EA0D7 (-GetContactServicesInformation@@YGJPAPAU-$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@F.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Insert@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAUIInspectable@@PAE@Z @ 0x100AF9F0 (-Insert@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Collecti.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x1020DA6F (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAPAGPAK@Z @ 0x1032E07C (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpro.c)
 *     ??$SHCoFreeArray@G@@YGXPAPAGI@Z @ 0x1032E435 (--$SHCoFreeArray@G@@YGXPAPAGI@Z.c)
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AAPBGAAPBGAAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AAPBG1AAW4ContactServiceActions@4567@@Z @ 0x103EA749 (--$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 */

int __fastcall AddContactServiceInformationToMap(struct IPropertyStore *a1, int a2)
{
  int v2; // ebx
  DWORD v3; // ecx
  _WORD *v4; // ecx
  int (__thiscall ***v6)(_DWORD, _DWORD, GUID *, int *); // esi
  HSTRING_HEADER *v7; // eax
  int v9[10]; // [esp-1Ch] [ebp-294h] BYREF
  int v10; // [esp+Ch] [ebp-26Ch]
  int v11; // [esp+10h] [ebp-268h]
  WCHAR *v12; // [esp+14h] [ebp-264h] BYREF
  PCWSTR pszSource; // [esp+18h] [ebp-260h] BYREF
  int v14; // [esp+1Ch] [ebp-25Ch]
  int v15; // [esp+20h] [ebp-258h]
  PWSTR *pprgsz; // [esp+24h] [ebp-254h] BYREF
  ULONG pcElem; // [esp+28h] [ebp-250h] BYREF
  _BYTE v18[5]; // [esp+2Fh] [ebp-249h] BYREF
  DWORD cchLength; // [esp+34h] [ebp-244h]
  int v20; // [esp+38h] [ebp-240h]
  LONG v21; // [esp+3Ch] [ebp-23Ch] BYREF
  int v22; // [esp+40h] [ebp-238h] BYREF
  int v23; // [esp+44h] [ebp-234h] BYREF
  HSTRING_HEADER v24; // [esp+48h] [ebp-230h] BYREF
  WCHAR pszOutBuf[266]; // [esp+60h] [ebp-218h] BYREF

  v10 = a2;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v23, a1);
  *(_DWORD *)&v18[1] = 0;
  cchLength = 0;
  v20 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18[1]);
  cchLength = -1;
  v20 = -1;
  qmemcpy(&v9[1], &PKEY_Contact_ConnectedServiceName, 0x14u);
  v2 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v23,
         v9[1],
         v9[2],
         v9[3],
         v9[4],
         v9[5],
         (unsigned __int16 **)&v18[1]);
  if ( v2 >= 0 )
  {
    v3 = cchLength;
    if ( cchLength == -1 )
    {
      v4 = *(_WORD **)&v18[1];
      if ( *(_DWORD *)&v18[1] )
      {
        while ( *v4++ )
          ;
        v3 = ((int)v4 - *(_DWORD *)&v18[1] - 2) >> 1;
      }
      else
      {
        v3 = 0;
      }
      cchLength = v3;
    }
    CharLowerBuffW(*(LPWSTR *)&v18[1], v3);
    qmemcpy(v9, &PKEY_ImageParsingName, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
           &v23,
           v9[0],
           v9[1],
           v9[2],
           v9[3],
           v9[4],
           &pprgsz,
           &pcElem) >= 0 )
    {
      if ( pcElem )
      {
        v21 = 0;
        qmemcpy(&v9[1], &PKEY_Contact_ConnectedServiceSupportedActions, 0x14u);
        v2 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               &v23,
               v9[1],
               v9[2],
               v9[3],
               v9[4],
               v9[5],
               &v21);
        if ( v2 >= 0 )
        {
          pszSource = 0;
          v14 = 0;
          v15 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszSource);
          v14 = -1;
          v15 = -1;
          qmemcpy(&v9[1], &PKEY_Contact_ConnectedServiceDisplayName, 0x14u);
          v2 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v23,
                 v9[1],
                 v9[2],
                 v9[3],
                 v9[4],
                 v9[5],
                 (unsigned __int16 **)&pszSource);
          if ( v2 >= 0 )
          {
            v2 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0);
            if ( v2 >= 0 )
            {
              v22 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
              v12 = pszOutBuf;
              v11 = *(_DWORD *)&v18[1];
              v2 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
                     &v12,
                     &v21);
              if ( v2 >= 0 )
              {
                v6 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))v22;
                v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &v24,
                       (const WCHAR **)&v18[1],
                       (int)pprgsz);
                v2 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Insert(
                       v10,
                       (HSTRING)v7[1].Reserved.Reserved1,
                       v6,
                       v18);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszSource);
        }
      }
      SHCoFreeArray<unsigned short>((LPVOID *)pprgsz, pcElem);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18[1]);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v23);
  return v2;
}
