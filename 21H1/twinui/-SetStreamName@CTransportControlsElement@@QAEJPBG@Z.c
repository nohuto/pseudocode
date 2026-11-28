/*
 * XREFs of ?SetStreamName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4AFA
 * Callers:
 *     ?_BindNameAndArtist@CTransportControlsManager@@AAEJXZ @ 0x103C9D68 (-_BindNameAndArtist@CTransportControlsManager@@AAEJXZ.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z @ 0x103CB17C (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z.c)
 * Callees:
 *     ?_SetFormattedAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@KPBG@Z @ 0x103C5015 (-_SetFormattedAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@KPBG@Z.c)
 */

int __thiscall CTransportControlsElement::SetStreamName(CTransportControlsElement *this, unsigned __int16 *a2)
{
  int result; // eax
  DirectUI::Element *v4; // ecx
  const unsigned __int16 *v5; // eax
  HINSTANCE v6; // ecx

  result = -2147019873;
  v4 = (DirectUI::Element *)*((_DWORD *)this + 3);
  if ( v4 )
  {
    if ( !a2 || (v5 = a2, !*a2) )
      v5 = L" ";
    result = DirectUI::Element::SetContentString(v4, v5);
    if ( result >= 0 )
      return CTransportControlsElement::_SetFormattedAccName(v6, *((struct DirectUI::Element **)this + 3), 0x226Eu, a2);
  }
  return result;
}
