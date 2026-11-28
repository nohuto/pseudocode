/*
 * XREFs of PCSetting::s_IsSettingItem @ 0x103E1013
 * Callers:
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 */

bool __fastcall PCSetting::s_IsSettingItem(int a1)
{
  bool v2; // bl
  int v4[5]; // [esp-18h] [ebp-38h] BYREF
  unsigned __int16 *v5; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+14h] [ebp-Ch]
  int v7; // [esp+18h] [ebp-8h]
  int v8; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  v8 = 0;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, int, int, GUID *, int *))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         &PKEY_ItemType,
         1,
         8,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v8) >= 0 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
    v6 = -1;
    v7 = -1;
    qmemcpy(v4, &PKEY_ItemType, sizeof(v4));
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v8,
           v4[0],
           v4[1],
           v4[2],
           v4[3],
           v4[4],
           &v5) >= 0 )
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const unsigned __int16 **)&v5,
             L".settingcontent-ms",
             -1) == 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  return v2;
}
