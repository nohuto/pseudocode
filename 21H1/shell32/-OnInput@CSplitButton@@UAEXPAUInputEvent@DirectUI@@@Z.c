/*
 * XREFs of ?OnInput@CSplitButton@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69B61450
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CSplitButton::OnInput(CSplitButton *this, struct DirectUI::InputEvent *a2)
{
  CSplitButton *v2; // esi
  int v3; // eax
  unsigned __int16 v4; // ax
  DirectUI::Button *Descendent; // eax
  DirectUI::Button *v6; // ebx

  v2 = this;
  if ( *((_DWORD *)a2 + 2) || *((_DWORD *)a2 + 3) != 1 )
    goto LABEL_18;
  v3 = *((unsigned __int16 *)a2 + 12);
  if ( v3 == 32 || v3 == 13 )
    goto LABEL_9;
  if ( v3 != 40 )
    goto LABEL_18;
  if ( *((_DWORD *)this + 38) )
  {
LABEL_9:
    v4 = StrToID(L"ActionButton");
  }
  else
  {
    if ( !*((_DWORD *)this + 37) )
      goto LABEL_18;
    v4 = StrToID(L"SplitMenuButton");
  }
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = Descendent;
  if ( Descendent )
  {
    if ( *((_DWORD *)a2 + 4) )
    {
      if ( *((_DWORD *)a2 + 4) != 1
        || *((DirectUI::Button **)v2 + 39) != Descendent
        || !DirectUI::Button::GetPressed(Descendent) )
      {
        goto LABEL_18;
      }
      DirectUI::Button::SetPressed(v6, 0);
      (*(void (__thiscall **)(DirectUI::Button *))(*(_DWORD *)v6 + 148))(v6);
      v2 = this;
    }
    else
    {
      *((_DWORD *)v2 + 39) = Descendent;
      DirectUI::Button::SetPressed(Descendent, 1);
    }
    *((_BYTE *)a2 + 4) = 1;
  }
LABEL_18:
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::Element::OnInput(v2, a2);
}
