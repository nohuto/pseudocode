/*
 * XREFs of ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18051D1C0
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18051B374 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18051BC70 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_EnableDefaultSaveButton(HWND *this, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34658);
  EnableWindow(DlgItem, a2);
}
