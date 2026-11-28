/*
 * XREFs of ?v_EnableAddLocationButton@CManageLibraryDialog@@MAEXH@Z @ 0x69BFD720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CManageLibraryDialog::v_EnableAddLocationButton(DirectUI::Element **this, int a2)
{
  DirectUI::Element::SetEnabled(this[87], a2 != 0);
}
