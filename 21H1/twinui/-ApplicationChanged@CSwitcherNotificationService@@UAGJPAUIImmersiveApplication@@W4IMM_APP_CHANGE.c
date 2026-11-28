/*
 * XREFs of ?ApplicationChanged@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C4530
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C4460 (-ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND_.c)
 * Callees:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@W42@@Z @ 0x100A0560 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG-AW4APP_SWITCHER_FLAGS@@PAUIImmersiveAppl.c)
 */

int __stdcall CSwitcherNotificationService::ApplicationChanged(int a1, int a2, int a3, int a4)
{
  if ( a3 == 12 || a3 == 16 )
    CSwitcherNotificationService::s_RemoveSwitcherFlags(a2, 3);
  return 0;
}
