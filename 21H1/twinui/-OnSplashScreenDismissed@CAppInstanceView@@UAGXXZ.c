/*
 * XREFs of ?OnSplashScreenDismissed@CAppInstanceView@@UAGXXZ @ 0x1030E320
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AAEXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PAUIPickerInternal@@@Z @ 0x10311646 (-_OnApplicationActivationComplete@CAppInstanceView@@AAEXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PA.c)
 */

void __stdcall CAppInstanceView::OnSplashScreenDismissed(CAppInstanceView *this)
{
  CAppInstanceView::_OnApplicationActivationComplete((char *)this - 60, 0, 0);
}
