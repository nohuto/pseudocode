/*
 * XREFs of ?_ShouldAddItemToHistory@@YG_NW4ConnectedSearchHistoryType@@PAUIShellItem@@@Z @ 0x103E0EBC
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

bool __fastcall _ShouldAddItemToHistory(int a1, _DWORD **a2)
{
  bool v2; // bl
  int v4[5]; // [esp-18h] [ebp-38h] BYREF
  unsigned __int16 *v5; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+14h] [ebp-Ch]
  int v7; // [esp+18h] [ebp-8h]
  int v8; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 1;
  if ( a1 == 3 )
  {
    v8 = 0;
    if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v8, a2, 8, (int)&PKEY_ItemName, 1) >= 0 )
    {
      v5 = 0;
      v6 = 0;
      v7 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
      v6 = -1;
      v7 = -1;
      qmemcpy(v4, &PKEY_ItemName, sizeof(v4));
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
               L"ControlPanel.settingcontent-ms",
               -1) != 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  }
  return v2;
}
