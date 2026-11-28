/*
 * XREFs of ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x1803EA5C8
 * Callers:
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x1803E7634 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803E8874 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CHardwareButtonFlyout::_IsAppMediaCommand(CHardwareButtonFlyout *this, int a2)
{
  return (unsigned int)(a2 - 11) <= 3 || (unsigned int)(a2 - 46) <= 6;
}
