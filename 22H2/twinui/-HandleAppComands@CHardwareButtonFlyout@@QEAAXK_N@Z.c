/*
 * XREFs of ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x1803E7634
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E920C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x1803EA5C8 (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x1803ECA28 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::HandleAppComands(CHardwareButtonFlyout *this, unsigned int a2)
{
  unsigned int v2; // edx
  __int64 v3; // rcx

  if ( a2 - 9 > 1 && CHardwareButtonFlyout::_IsAppMediaCommand(this, a2) )
    CTransportControlsElement::OnMediaAppCommand(*(CTransportControlsElement **)(v3 + 72), v2);
}
