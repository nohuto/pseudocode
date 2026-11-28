/*
 * XREFs of ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801DB7D8
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DDE08 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008D10C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DCFA0 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 */

__int64 __fastcall CreateShellItemWithActionInformation(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IShellItem **ppv)
{
  struct IShellItem **v6; // rsi
  HRESULT ItemWithPropStore; // edi
  struct IShellItem **v12; // rbx
  __int64 v13; // rcx
  struct IShellItem **v15; // [rsp+30h] [rbp-20h] BYREF
  __int16 v16; // [rsp+38h] [rbp-18h] BYREF
  const unsigned __int16 *v17; // [rsp+40h] [rbp-10h]

  v6 = ppv;
  ppv = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ItemWithPropStore = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&ppv);
  if ( ItemWithPropStore >= 0 )
  {
    v12 = ppv;
    v15 = ppv;
    if ( ppv )
      ((void (__fastcall *)(struct IShellItem **))(*ppv)[1].lpVtbl)(ppv);
    v17 = a2;
    v16 = 31;
    ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, __int128 *, __int16 *))(*v12)[6].lpVtbl)(
                          v12,
                          &PKEY_Actions_ActionName,
                          &v16);
    if ( ItemWithPropStore >= 0 )
    {
      v17 = a3;
      v16 = 31;
      ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, __int128 *, __int16 *))(*v12)[6].lpVtbl)(
                            v12,
                            &PKEY_Actions_ActivationContext,
                            &v16);
      if ( ItemWithPropStore >= 0 )
      {
        v16 = 31;
        v17 = a4;
        ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, const PROPERTYKEY *, __int16 *))(*v12)[6].lpVtbl)(
                              v12,
                              &PKEY_Comment,
                              &v16);
        if ( ItemWithPropStore >= 0 )
        {
          v17 = a5;
          v16 = 31;
          ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, void *, __int16 *))(*v12)[6].lpVtbl)(
                                v12,
                                &PKEY_ConnectedSearch_HistoryDescription,
                                &v16);
        }
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v15);
    if ( ItemWithPropStore >= 0 )
      ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(v13, a1, ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ItemWithPropStore;
}
