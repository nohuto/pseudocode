/*
 * XREFs of ?OnThemeChanged@CTransportControlsElement@@QAEXXZ @ 0x103C47DD
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UAEXPAUThemeChangedEvent@DirectUI@@@Z @ 0x103C13A0 (-OnThemeChanged@CDUIHost@@UAEXPAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x103C4E06 (-_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

void __thiscall CTransportControlsElement::OnThemeChanged(CTransportControlsElement *this)
{
  CTransportControlsElement::_LoadButtonGlyph(this, *((_DWORD *)this + 5), 4);
  CTransportControlsElement::_LoadButtonGlyph(this, *((_DWORD *)this + 7), 4);
  CTransportControlsElement::_LoadButtonGlyph(this, *((_DWORD *)this + 6), 4);
}
