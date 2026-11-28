/*
 * XREFs of ?OnInput@CheckboxElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69C2E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSimulatedFocusElement@CheckboxElement@@AAEPAVElement@DirectUI@@XZ @ 0x69C2EE9F (-_GetSimulatedFocusElement@CheckboxElement@@AAEPAVElement@DirectUI@@XZ.c)
 */

void __thiscall CheckboxElement::OnInput(CheckboxElement *this, struct DirectUI::InputEvent *a2)
{
  struct DirectUI::Element *SimulatedFocusElement; // eax
  int v4; // eax
  struct DirectUI::Element *v5; // [esp+8h] [ebp-2Ch] BYREF
  _DWORD v6[9]; // [esp+Ch] [ebp-28h] BYREF

  if ( *((_DWORD *)a2 + 2) || *(CheckboxElement **)a2 != this )
  {
LABEL_10:
    if ( !*((_BYTE *)a2 + 4) )
      DirectUI::Button::OnInput(this, a2);
    return;
  }
  SimulatedFocusElement = CheckboxElement::_GetSimulatedFocusElement(this);
  v5 = SimulatedFocusElement;
  if ( SimulatedFocusElement )
    (*(void (__thiscall **)(struct DirectUI::Element *, struct DirectUI::InputEvent *))(*(_DWORD *)SimulatedFocusElement
                                                                                      + 36))(
      v5,
      a2);
  if ( !*((_BYTE *)a2 + 4) )
  {
    if ( *((_DWORD *)a2 + 3) == 1 && !*((_DWORD *)a2 + 4) && *((_WORD *)a2 + 12) == 13 )
    {
      v4 = *(_DWORD *)DirectUI::Button::Click(&v5);
      v6[6] = 0;
      v6[7] = -1;
      v6[8] = -1;
      v6[1] = v4;
      v6[0] = this;
      v6[5] = 1;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v6, 1, 0);
      *((_BYTE *)a2 + 4) = 1;
    }
    goto LABEL_10;
  }
}
