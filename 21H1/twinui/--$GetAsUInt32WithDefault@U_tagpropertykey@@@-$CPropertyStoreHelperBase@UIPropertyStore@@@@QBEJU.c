/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x100C94BC
 * Callers:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@W42@@Z @ 0x100A0560 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG-AW4APP_SWITCHER_FLAGS@@PAUIImmersiveAppl.c)
 *     ?s_GetSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@@Z @ 0x100C941E (-s_GetSwitcherFlags@CSwitcherNotificationService@@CG-AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplica.c)
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E899A (-IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLI.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x100C973A (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 */

int __stdcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        ULONG a6,
        ULONG *pulRet)
{
  ULONG *v7; // ebx
  int result; // eax
  int v9[5]; // [esp-18h] [ebp-24h] BYREF

  v7 = pulRet;
  qmemcpy(v9, &a1, sizeof(v9));
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
             v9[0],
             v9[1],
             v9[2],
             v9[3],
             v9[4],
             pulRet);
  if ( result == -2147023728 )
  {
    *v7 = a6;
    return 0;
  }
  return result;
}
