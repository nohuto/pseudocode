/*
 * XREFs of ?_IsAppMediaCommand@CHardwareButtonFlyout@@AAE_NK@Z @ 0x103C295A
 * Callers:
 *     ?HandleAppComands@CHardwareButtonFlyout@@QAEXK_N@Z @ 0x103C0766 (-HandleAppComands@CHardwareButtonFlyout@@QAEXK_N@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CHardwareButtonFlyout::_IsAppMediaCommand(CHardwareButtonFlyout *this, unsigned int a2)
{
  return a2 == 46
      || a2 == 47
      || a2 == 14
      || a2 == 13
      || a2 == 11
      || a2 == 12
      || a2 == 50
      || a2 == 49
      || a2 == 51
      || a2 == 52
      || a2 == 48;
}
