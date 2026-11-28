/*
 * XREFs of ?OnInput@OperationTileHost@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69B1F410
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall OperationTileHost::OnInput(OperationTileHost *this, struct DirectUI::InputEvent *a2)
{
  DirectUI::HWNDElement *v2; // eax
  int KeyFocusedElement; // eax

  v2 = this;
  if ( (!*((_DWORD *)a2 + 2) || *((_DWORD *)a2 + 2) == 2)
    && *((_DWORD *)a2 + 3) == 1
    && !*((_DWORD *)a2 + 4)
    && *((_WORD *)a2 + 12) == 13 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( KeyFocusedElement )
    {
      (*(void (__thiscall **)(int))(*(_DWORD *)KeyFocusedElement + 148))(KeyFocusedElement);
      *((_BYTE *)a2 + 4) = 1;
    }
    v2 = this;
  }
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::HWNDElement::OnInput(v2, a2);
}
