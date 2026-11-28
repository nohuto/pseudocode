/*
 * XREFs of ?v_SetFocusAddLocationButton@CLibraryPropHandler@@EAEXXZ @ 0x69CA32F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CLibraryPropHandler::v_SetFocusAddLocationButton(HWND *this)
{
  HWND DlgItem; // eax

  DlgItem = GetDlgItem(this[89], 34659);
  SetFocus(DlgItem);
}
