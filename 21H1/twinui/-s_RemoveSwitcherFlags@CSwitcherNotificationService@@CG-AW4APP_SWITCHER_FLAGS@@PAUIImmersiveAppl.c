/*
 * XREFs of ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@W42@@Z @ 0x100A0560
 * Callers:
 *     ?ApplicationChanged@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C4530 (-ApplicationChanged@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGE.c)
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x100C9400 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWIT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x100C94BC (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 */

ULONG __fastcall CSwitcherNotificationService::s_RemoveSwitcherFlags(int a1, int a2)
{
  ULONG v3; // ebx
  int v5[5]; // [esp-1Ch] [ebp-48h] BYREF
  __int16 v6[4]; // [esp+Ch] [ebp-20h] BYREF
  ULONG v7; // [esp+14h] [ebp-18h]
  int v8; // [esp+1Ch] [ebp-10h]
  int v9; // [esp+20h] [ebp-Ch] BYREF
  ULONG pulRet; // [esp+24h] [ebp-8h] BYREF
  struct IPropertyStore *v11; // [esp+28h] [ebp-4h] BYREF

  v8 = a2;
  v3 = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, struct IPropertyStore **))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         0,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v11) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, v11);
    qmemcpy(v5, PKEY_ImmersiveApplication_KnownToSwitchers, sizeof(v5));
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
      v5[0],
      v5[1],
      v5[2],
      v5[3],
      v5[4],
      0,
      &pulRet);
    pulRet &= ~v8;
    v7 = pulRet;
    v6[0] = 19;
    if ( (*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v9 + 24))(
           *(_DWORD *)(*(_DWORD *)v9 + 24),
           v9,
           PKEY_ImmersiveApplication_KnownToSwitchers,
           v6) >= 0 )
      v3 = pulRet;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v3;
}
