/*
 * XREFs of ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EAEXH@Z @ 0x69CA2EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CLibraryPropHandler::v_EnableDefaultSaveButton(HWND *this, BOOL bEnable)
{
  HWND DlgItem; // eax

  DlgItem = GetDlgItem(this[89], 34658);
  EnableWindow(DlgItem, bEnable);
}
