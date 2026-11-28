/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9650
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z @ 0x100C97BF (-_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z.c)
 * Callees:
 *     ?s_AddSwitcherFlag@CSwitcherNotificationService@@CGXPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9685 (-s_AddSwitcherFlag@CSwitcherNotificationService@@CGXPAUIImmersiveApplication@@W4APP_SWITCHER_FLA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012E6D0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@Q.c)
 *     ?_OnAppAddedToSwitchers@CSwitcherNotificationService@@AAEXPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x1012E742 (-_OnAppAddedToSwitchers@CSwitcherNotificationService@@AAEXPAUIImmersiveApplication@@W4APP_SWITCH.c)
 */

int __stdcall CSwitcherNotificationService::OnAppAddedToSwitcher(int a1, int a2, int a3)
{
  int v3; // ecx

  CSwitcherNotificationService::s_AddSwitcherFlag(a2, a3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(1, v3, v3);
  CSwitcherNotificationService::_OnAppAddedToSwitchers(a1 - 12, a2, a3);
  return 0;
}
