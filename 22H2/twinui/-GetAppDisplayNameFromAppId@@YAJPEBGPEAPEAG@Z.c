/*
 * XREFs of ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180419E1C
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180292F44 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180293318 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802952D0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18000AC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000B0D0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008CD5C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAppDisplayNameFromAppId(PCWSTR pszItem, unsigned __int16 **a2)
{
  int v3; // ebx
  PROPERTYKEY v5; // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+68h] [rbp+18h] BYREF
  void *ppv; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 0LL;
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v6,
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                0,
                (__int64)&PKEY_Tile_LongDisplayName,
                1u) < 0
      || (v5.pid = 11,
          v5.fmtid = (GUID)PKEY_Tile_LongDisplayName,
          v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)&v6, (__int128 *)&v5, a2),
          v3 < 0) )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v6);
      v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)&v6,
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
             0,
             (__int64)&PKEY_ItemNameDisplay,
             1u);
      if ( v3 >= 0 )
      {
        v5 = PKEY_ItemNameDisplay;
        v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)&v6, (__int128 *)&v5, a2);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v6);
  }
  return (unsigned int)v3;
}
