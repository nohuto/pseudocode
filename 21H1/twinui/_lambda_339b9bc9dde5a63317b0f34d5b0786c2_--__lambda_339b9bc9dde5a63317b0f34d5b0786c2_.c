/*
 * XREFs of _lambda_339b9bc9dde5a63317b0f34d5b0786c2_::__lambda_339b9bc9dde5a63317b0f34d5b0786c2_ @ 0x1034A0AD
 * Callers:
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UAGJPAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D3F40 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UAGJPAUIImmersiveMonitor@@W4RudeWindowSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_339b9bc9dde5a63317b0f34d5b0786c2_::__lambda_339b9bc9dde5a63317b0f34d5b0786c2_(int this)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)(this + 4));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)this);
}
