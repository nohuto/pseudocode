/*
 * XREFs of ?OnInput@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C46CC
 * Callers:
 *     ?OnInput@CDUIHost@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x103C1100 (-OnInput@CDUIHost@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z @ 0x103C4EC9 (-_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z @ 0x103C4F26 (-_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z.c)
 */

void __thiscall CTransportControlsElement::OnInput(CTransportControlsElement *this, struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 2) <= 1u )
  {
    if ( *((_DWORD *)a2 + 3) == 3 )
    {
      CTransportControlsElement::_OnPointerEvent(this, a2);
    }
    else if ( !*((_DWORD *)a2 + 3) )
    {
      CTransportControlsElement::_OnMouseEvent(this, a2);
    }
  }
}
