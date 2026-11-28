/*
 * XREFs of ?SetArtistName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4984
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z @ 0x103C9C78 (-_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AAEJXZ @ 0x103C9D68 (-_BindNameAndArtist@CTransportControlsManager@@AAEJXZ.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z @ 0x103CB17C (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z.c)
 * Callees:
 *     ?_SetFormattedAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@KPBG@Z @ 0x103C5015 (-_SetFormattedAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@KPBG@Z.c)
 */

int __thiscall CTransportControlsElement::SetArtistName(DirectUI::Element **this, unsigned __int16 *a2)
{
  int result; // eax
  const unsigned __int16 *v4; // eax
  HINSTANCE v5; // ecx

  result = -2147019873;
  if ( this[3] )
  {
    if ( !a2 || (v4 = a2, !*a2) )
      v4 = L" ";
    result = DirectUI::Element::SetContentString(this[2], v4);
    if ( result >= 0 )
      return CTransportControlsElement::_SetFormattedAccName(v5, this[2], 0x226Fu, a2);
  }
  return result;
}
