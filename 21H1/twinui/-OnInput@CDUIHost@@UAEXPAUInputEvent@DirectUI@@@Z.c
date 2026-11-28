/*
 * XREFs of ?OnInput@CDUIHost@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x103C1100
 * Callers:
 *     <none>
 * Callees:
 *     ?OnInput@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C46CC (-OnInput@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z.c)
 */

void __thiscall CDUIHost::OnInput(CDUIHost *this, struct DirectUI::InputEvent *a2)
{
  int v3; // eax
  CTransportControlsElement *v4; // ecx

  v3 = *((_DWORD *)this + 67);
  if ( v3 )
  {
    v4 = *(CTransportControlsElement **)(v3 + 44);
    if ( v4 )
      CTransportControlsElement::OnInput(v4, a2);
  }
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::TouchHWNDElement::OnInput(this, a2);
}
