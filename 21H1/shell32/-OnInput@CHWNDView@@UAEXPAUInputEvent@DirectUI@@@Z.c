/*
 * XREFs of ?OnInput@CHWNDView@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x698F68E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldDoDefaultActionOnEnter@CHWNDView@@IAE_NPAVElement@DirectUI@@@Z @ 0x69BF3003 (-_ShouldDoDefaultActionOnEnter@CHWNDView@@IAE_NPAVElement@DirectUI@@@Z.c)
 */

void __thiscall CHWNDView::OnInput(CHWNDView *this, struct DirectUI::Element **a2)
{
  DirectUI::HWNDElement *v2; // eax

  v2 = this;
  if ( (!a2[2] || a2[2] == (struct DirectUI::Element *)2)
    && a2[3] == (struct DirectUI::Element *)1
    && !a2[4]
    && *((_WORD *)a2 + 12) == 13 )
  {
    if ( *a2 )
    {
      if ( CHWNDView::_ShouldDoDefaultActionOnEnter(this, *a2) )
        (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)*a2 + 148))(*a2);
      v2 = this;
    }
    *((_BYTE *)a2 + 4) = 1;
  }
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::HWNDElement::OnInput(v2, (struct DirectUI::InputEvent *)a2);
}
