/*
 * XREFs of ?SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z @ 0x103C4A9E
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z @ 0x103C417C (-LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B96 (-OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?_BindStreamState@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA0AA (-_BindStreamState@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x103C4E06 (-_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 *     ?_SetRawAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@K@Z @ 0x103C50AB (-_SetRawAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@K@Z.c)
 */

int __thiscall CTransportControlsElement::SetPlayPauseButtonState(CTransportControlsElement *this, bool a2, bool a3)
{
  int result; // eax
  DirectUI::Element *v5; // ecx
  BOOL v6; // edi
  HINSTANCE v7; // ecx

  result = -2147019873;
  v5 = (DirectUI::Element *)*((_DWORD *)this + 6);
  if ( v5 )
  {
    v6 = !a2;
    *((_DWORD *)this + 9) = v6 + 1;
    result = DirectUI::Element::SetEnabled(v5, a3);
    if ( result >= 0 )
    {
      result = CTransportControlsElement::_LoadButtonGlyph(this, *((_DWORD *)this + 6), a3 + 3);
      if ( result >= 0 )
        return CTransportControlsElement::_SetRawAccName(v7, *((struct DirectUI::Element **)this + 6), v6 + 8810);
    }
  }
  return result;
}
