/*
 * XREFs of ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EAEXH@Z @ 0x69CA2F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CLibraryPropHandler::v_EnableRemoveLocationButton(HWND *this, BOOL bEnable)
{
  HWND DlgItem; // eax

  DlgItem = GetDlgItem(this[89], 34660);
  EnableWindow(DlgItem, bEnable);
}
