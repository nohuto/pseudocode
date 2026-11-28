/*
 * XREFs of ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EAEXH@Z @ 0x69CA2EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CLibraryPropHandler::v_EnableDefaultPublicSaveButton(HWND *this, BOOL bEnable)
{
  HWND DlgItem; // eax

  DlgItem = GetDlgItem(this[89], 34664);
  EnableWindow(DlgItem, bEnable);
}
