/*
 * XREFs of ?OnInput@CDUIView@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BF31B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CDUIView::OnInput(CDUIView *this, struct DirectUI::InputEvent *a2)
{
  if ( !*((_DWORD *)a2 + 2) && *((_DWORD *)a2 + 3) == 1 && *((_DWORD *)a2 + 4) <= 2u && *((_WORD *)a2 + 12) == 9 )
    DirectUI::Element::OnInput(this, a2);
  else
    DirectUI::HWNDHost::OnInput(this, a2);
}
