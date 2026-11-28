/*
 * XREFs of ?v_EnableRemoveLocationButton@CManageLibraryDialog@@MAEXH@Z @ 0x69BFD740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CManageLibraryDialog::v_EnableRemoveLocationButton(DirectUI::Element **this, int a2)
{
  DirectUI::Element::SetEnabled(this[88], a2 != 0);
}
