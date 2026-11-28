/*
 * XREFs of ?SetEnabledPreviousButton@CTransportControlsElement@@QAEJ_N@Z @ 0x103C4A57
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z @ 0x103C417C (-LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA16D (-_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x103C4E06 (-_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

int __thiscall CTransportControlsElement::SetEnabledPreviousButton(CTransportControlsElement *this, bool a2)
{
  int result; // eax
  DirectUI::Element *v4; // edi

  result = -2147019873;
  if ( *((_BYTE *)this + 42) )
    v4 = (DirectUI::Element *)*((_DWORD *)this + 7);
  else
    v4 = (DirectUI::Element *)*((_DWORD *)this + 5);
  if ( v4 )
  {
    result = DirectUI::Element::SetEnabled(v4, a2);
    if ( result >= 0 )
      return CTransportControlsElement::_LoadButtonGlyph(this, v4, a2 + 3);
  }
  return result;
}
