/*
 * XREFs of ?OnInput@CProgressDialogUI@@EAEXPAUInputEvent@DirectUI@@@Z @ 0x69BBFE30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CProgressDialogUI::OnInput(CProgressDialogUI *this, struct DirectUI::InputEvent *a2)
{
  DirectUI::HWNDElement *v2; // eax

  v2 = this;
  if ( *((_DWORD *)a2 + 3) == 1 && *((_DWORD *)a2 + 2) == 1 && !*((_DWORD *)a2 + 4) && *((_WORD *)a2 + 12) == 13 )
  {
    *((_BYTE *)a2 + 4) = 1;
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 54) + 84))(*((_DWORD *)this + 54));
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 54) + 148))(*((_DWORD *)this + 54));
    v2 = this;
  }
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::HWNDElement::OnInput(v2, a2);
}
