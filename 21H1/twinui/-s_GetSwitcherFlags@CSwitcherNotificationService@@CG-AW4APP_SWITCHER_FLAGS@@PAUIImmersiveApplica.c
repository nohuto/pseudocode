/*
 * XREFs of ?s_GetSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@@Z @ 0x100C941E
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x100C9400 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWIT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x100C94BC (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 */

ULONG __thiscall CSwitcherNotificationService::s_GetSwitcherFlags(void *this)
{
  ULONG v2; // ebx
  int v4[5]; // [esp-1Ch] [ebp-34h] BYREF
  ULONG pulRet; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h] BYREF
  struct IPropertyStore *v7; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, struct IPropertyStore **))(*(_DWORD *)this + 24))(
         *(_DWORD *)(*(_DWORD *)this + 24),
         this,
         0,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v7) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v6, v7);
    qmemcpy(v4, PKEY_ImmersiveApplication_KnownToSwitchers, sizeof(v4));
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
      v4[0],
      v4[1],
      v4[2],
      v4[3],
      v4[4],
      0,
      &pulRet);
    v2 = pulRet;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v2;
}
