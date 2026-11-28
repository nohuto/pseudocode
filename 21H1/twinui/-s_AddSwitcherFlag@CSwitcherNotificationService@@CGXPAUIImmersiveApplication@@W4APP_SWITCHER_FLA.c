/*
 * XREFs of ?s_AddSwitcherFlag@CSwitcherNotificationService@@CGXPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9685
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9650 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x100C973A (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 */

int __fastcall CSwitcherNotificationService::s_AddSwitcherFlag(int a1, int a2)
{
  int As; // eax
  int v6[5]; // [esp-18h] [ebp-44h] BYREF
  ULONG pulRet; // [esp+Ch] [ebp-20h] BYREF
  int v8; // [esp+10h] [ebp-1Ch] BYREF
  struct IPropertyStore *v9; // [esp+14h] [ebp-18h] BYREF
  _DWORD v10[5]; // [esp+18h] [ebp-14h] BYREF

  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, struct IPropertyStore **))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         0,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v9) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, v9);
    qmemcpy(v10, PKEY_ImmersiveApplication_KnownToSwitchers, sizeof(v10));
    qmemcpy(v6, v10, sizeof(v6));
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
           v6[0],
           v6[1],
           v6[2],
           v6[3],
           v6[4],
           &pulRet);
    pulRet = a2 | (As != -2147023728 ? pulRet : 0);
    v10[3] = pulRet;
    LOWORD(v10[1]) = 19;
    (*(void (__thiscall **)(_DWORD, int, int *, _DWORD *))(*(_DWORD *)v8 + 24))(
      *(_DWORD *)(*(_DWORD *)v8 + 24),
      v8,
      PKEY_ImmersiveApplication_KnownToSwitchers,
      &v10[1]);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
}
