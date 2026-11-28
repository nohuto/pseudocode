/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x101CA2B9
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AAEJXZ @ 0x101CD118 (-_CreateFlyout@CAutoPlayHandlerChooser@@AAEJXZ.c)
 *     ?Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x1035E46B (-Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x10360F89 (-Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountActionsUI@@QAEJXZ @ 0x10363A1B (-Show@AccountActionsUI@@QAEJXZ.c)
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UAEXHH@Z @ 0x103A6EE0 (-_SelfLayoutDoLayout@CSplashScreenElement@@UAEXHH@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x101CA1F9 (--$IsSubclassOf@VHWNDElement@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<DirectUI::HWNDElement>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::HWNDElement>(this) )
    return this;
  return (void *)v2;
}
