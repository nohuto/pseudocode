/*
 * XREFs of ?OnThemeChanged@CDUIHost@@UAEXPAUThemeChangedEvent@DirectUI@@@Z @ 0x103C13A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QAEJXZ @ 0x103C15F0 (-ReloadStyleSheet@CHardwareButtonFlyout@@QAEJXZ.c)
 *     ?OnThemeChanged@CTransportControlsElement@@QAEXXZ @ 0x103C47DD (-OnThemeChanged@CTransportControlsElement@@QAEXXZ.c)
 */

void __thiscall CDUIHost::OnThemeChanged(CHardwareButtonFlyout **this, struct DirectUI::ThemeChangedEvent *a2)
{
  CHardwareButtonFlyout *v3; // ecx

  DirectUI::HWNDElement::OnThemeChanged((DirectUI::HWNDElement *)this, a2);
  v3 = this[67];
  if ( v3 )
  {
    if ( *((_DWORD *)v3 + 11) )
    {
      CHardwareButtonFlyout::ReloadStyleSheet(v3);
      CTransportControlsElement::OnThemeChanged(*((CTransportControlsElement **)this[67] + 11));
    }
  }
}
