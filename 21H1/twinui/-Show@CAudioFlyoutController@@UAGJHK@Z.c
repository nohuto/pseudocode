/*
 * XREFs of ?Show@CAudioFlyoutController@@UAGJHK@Z @ 0x103B71D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B747A (-_EnsureFlyout@CAudioFlyoutController@@AAEJXZ.c)
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QAEXH@Z @ 0x103C078F (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QAEXH@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 */

int __stdcall CAudioFlyoutController::Show(CHardwareButtonFlyout **this, int a2, unsigned int a3)
{
  int v3; // esi

  v3 = CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)(this - 14));
  if ( v3 >= 0 )
  {
    v3 = CHardwareButtonFlyout::ShowFlyout(this[3], a2, a3);
    if ( v3 >= 0 )
      CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(this[3], 1);
  }
  return v3;
}
