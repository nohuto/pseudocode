/*
 * XREFs of ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z @ 0x103C242D
 * Callers:
 *     ?OnShellHookMessage@CAudioFlyoutController@@UAGJIJ@Z @ 0x103B7190 (-OnShellHookMessage@CAudioFlyoutController@@UAGJIJ@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z @ 0x103C1180 (-OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z.c)
 * Callees:
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QAEXXZ @ 0x103C1549 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 */

int __thiscall CHardwareButtonFlyout::ShowFlyoutFromShellHook(
        CHardwareButtonFlyout *this,
        unsigned int a2,
        unsigned int a3)
{
  int result; // eax

  result = -2147024809;
  switch ( a2 )
  {
    case 0xCu:
      return CHardwareButtonFlyout::ShowFlyout(this, 0, HIWORD(a3) & 0xFFF);
    case 0x32u:
      return CHardwareButtonFlyout::ShowFlyout(this, 2, 0xFFFFFFFF);
    case 0x37u:
      CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(this);
      return CHardwareButtonFlyout::ShowFlyout(this, 3, 0xFFFFFFFF);
  }
  return result;
}
