/*
 * XREFs of ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804112C0
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804103A4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000B0D0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008CD5C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18029A324 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18040EDD8 (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 */

__int64 __fastcall _GetItemDisplayName(IUnknown *a1, unsigned __int16 **a2)
{
  int ActionInformation; // ebx
  PROPERTYKEY v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+88h] [rbp+10h] BYREF

  *a2 = 0LL;
  ActionInformation = GetActionInformation(a1, 0LL, 0LL, a2);
  if ( ActionInformation < 0 )
  {
    v8 = 0LL;
    ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          (__int64)&v8,
                          a1,
                          8u,
                          (__int64)&unk_180528448,
                          1u);
    if ( ActionInformation >= 0 )
    {
      memset(v7, 0, 24);
      v6 = PKEY_ItemNameDisplay;
      ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                            &v8,
                            (__int128 *)&v6,
                            a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v8);
  }
  return (unsigned int)ActionInformation;
}
