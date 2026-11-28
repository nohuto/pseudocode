/*
 * XREFs of ?OnKeyFocusMoved@CProgressDialogUI@@EAEXPAVElement@DirectUI@@0@Z @ 0x69BBFEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsButton@CProgressDialogUI@@AAE_NPAVElement@DirectUI@@@Z @ 0x69BC2B60 (-_IsButton@CProgressDialogUI@@AAE_NPAVElement@DirectUI@@@Z.c)
 */

void __thiscall CProgressDialogUI::OnKeyFocusMoved(
        CProgressDialogUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  if ( a2 && CProgressDialogUI::_IsButton(this, a2) )
    DirectUI::Element::SetSelected(a2, 0);
  if ( a3 )
  {
    if ( CProgressDialogUI::_IsButton(this, a3) )
    {
      DirectUI::Element::SetSelected(a3, 1);
      *((_DWORD *)this + 54) = a3;
    }
  }
}
