/*
 * XREFs of ?v_OnReadOnlyToggle@CPropertyControlBase@@MAEXH@Z @ 0x69BE8DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CPropertyControlBase::v_OnReadOnlyToggle(HWND *this, int a2)
{
  if ( this[16] )
  {
    EnableWindow(this[16], a2 == 0);
    SetWindowPos(this[16], 0, 0, 0, 0, 0, 0x37u);
  }
}
