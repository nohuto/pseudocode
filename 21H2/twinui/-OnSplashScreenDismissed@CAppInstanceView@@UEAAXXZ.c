/*
 * XREFs of ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ @ 0x180303280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnSplashScreenDismissed(CAppInstanceView *this)
{
  CAppInstanceView::_OnApplicationActivationComplete((char *)this - 120, 0LL);
}
