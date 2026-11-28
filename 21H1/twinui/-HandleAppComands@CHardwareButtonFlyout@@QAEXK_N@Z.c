/*
 * XREFs of ?HandleAppComands@CHardwareButtonFlyout@@QAEXK_N@Z @ 0x103C0766
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 * Callees:
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AAE_NK@Z @ 0x103C295A (-_IsAppMediaCommand@CHardwareButtonFlyout@@AAE_NK@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QAEJK@Z @ 0x103C4745 (-OnMediaAppCommand@CTransportControlsElement@@QAEJK@Z.c)
 */

void __thiscall CHardwareButtonFlyout::HandleAppComands(CHardwareButtonFlyout *this, unsigned int a2, bool a3)
{
  unsigned int v3; // edx
  int v4; // ecx

  if ( a2 != 10 && a2 != 9 && CHardwareButtonFlyout::_IsAppMediaCommand(this, a2) )
    CTransportControlsElement::OnMediaAppCommand(*(CTransportControlsElement **)(v4 + 44), v3);
}
