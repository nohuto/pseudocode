/*
 * XREFs of ?OnInput@CInfoBar@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BF2B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CInfoBar::OnInput(CInfoBar *this, struct DirectUI::InputEvent *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  DirectUI::Button *Descendent; // eax

  if ( !*((_DWORD *)a2 + 3) && *((_DWORD *)a2 + 2) == 1 )
  {
    v3 = StrToID(L"InfoBarRoot");
    if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(this, v3)
      && *((_BYTE *)a2 + 32) == 2
      && (*((_DWORD *)a2 + 4) == 1 || *((_DWORD *)a2 + 4) == 2) )
    {
      v4 = StrToID(L"InfoBarRoot");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      DirectUI::Button::SetPressed(Descendent, *((_DWORD *)a2 + 4) == 1);
    }
  }
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::Element::OnInput(this, a2);
}
