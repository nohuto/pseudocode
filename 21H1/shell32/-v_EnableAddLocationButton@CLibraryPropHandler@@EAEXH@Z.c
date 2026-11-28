/*
 * XREFs of ?v_EnableAddLocationButton@CLibraryPropHandler@@EAEXH@Z @ 0x69CA2E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CLibraryPropHandler::v_EnableAddLocationButton(HWND *this, BOOL bEnable)
{
  HWND DlgItem; // eax

  DlgItem = GetDlgItem(this[89], 34659);
  EnableWindow(DlgItem, bEnable);
}
