/*
 * XREFs of ?OnMessage@CAudioFlyoutController@@UAGJIIJ@Z @ 0x103B7140
 * Callers:
 *     <none>
 * Callees:
 *     ?SetActiveTime@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19AC (-SetActiveTime@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19CF (-SetBorder@CHardwareButtonFlyout@@QAEXXZ.c)
 */

int __stdcall CAudioFlyoutController::OnMessage(CAudioFlyoutController *this, unsigned int a2, unsigned int a3, int a4)
{
  CHardwareButtonFlyout *v4; // ecx
  CHardwareButtonFlyout *v5; // ecx

  if ( a2 == 26 )
  {
    if ( a3 == 8215 )
    {
      v5 = (CHardwareButtonFlyout *)*((_DWORD *)this + 4);
      if ( v5 )
        CHardwareButtonFlyout::SetActiveTime(v5);
    }
  }
  else if ( a2 == 794 )
  {
    v4 = (CHardwareButtonFlyout *)*((_DWORD *)this + 4);
    if ( v4 )
      CHardwareButtonFlyout::SetBorder(v4);
  }
  return 0;
}
