/*
 * XREFs of ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x100C9400
 * Callers:
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AAEXPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x100C9365 (-_CleanupAppStateOnRemoval@CBackstackManager@@AAEXPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_R.c)
 * Callees:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@W42@@Z @ 0x100A0560 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG-AW4APP_SWITCHER_FLAGS@@PAUIImmersiveAppl.c)
 *     ?s_GetSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@@Z @ 0x100C941E (-s_GetSwitcherFlags@CSwitcherNotificationService@@CG-AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplica.c)
 *     ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AAEXPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x101D6048 (-_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AAEXPAUIImmersiveApplication@@W4SWITCH.c)
 */

int __stdcall CSwitcherNotificationService::OnAppRemovedFromSwitcher(int a1, int a2, int a3, int a4)
{
  if ( (CSwitcherNotificationService::s_GetSwitcherFlags(a2) & a3) != 0
    && !CSwitcherNotificationService::s_RemoveSwitcherFlags(a2, a3) )
  {
    CSwitcherNotificationService::_OnAppRemovedFromSwitchers(a1 - 12, a2, a4);
  }
  return 0;
}
