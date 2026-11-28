/*
 * XREFs of ?_InitializePrevNextButtons@CTransportControlsElement@@AAEJXZ @ 0x103C4BFB
 * Callers:
 *     ?Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z @ 0x103C40FF (-Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x103C4E06 (-_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 *     ?_SetRawAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@K@Z @ 0x103C50AB (-_SetRawAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@K@Z.c)
 */

int __thiscall CTransportControlsElement::_InitializePrevNextButtons(struct DirectUI::Element **this)
{
  int result; // eax
  HINSTANCE v3; // ecx
  HINSTANCE v4; // ecx

  result = -2147019873;
  if ( this[7] )
  {
    if ( this[5] )
    {
      result = CTransportControlsElement::_LoadButtonGlyph(this, this[7], 4);
      if ( result >= 0 )
      {
        result = CTransportControlsElement::_LoadButtonGlyph(this, this[5], 4);
        if ( result >= 0 )
        {
          result = CTransportControlsElement::_SetRawAccName(v3, this[7], (*((_BYTE *)this + 42) != 0) + 8812);
          if ( result >= 0 )
            return CTransportControlsElement::_SetRawAccName(v4, this[5], (*((_BYTE *)this + 42) == 0) + 8812);
        }
      }
    }
  }
  return result;
}
