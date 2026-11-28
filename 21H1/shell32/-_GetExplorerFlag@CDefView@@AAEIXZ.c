/*
 * XREFs of ?_GetExplorerFlag@CDefView@@AAEIXZ @ 0x69A4C50D
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 * Callees:
 *     _IsExplorerBrowser@4 @ 0x69A65971 (_IsExplorerBrowser@4.c)
 */

int __thiscall CDefView::_GetExplorerFlag(void **this)
{
  return IsExplorerBrowser(this[19]) != 0 ? 4 : 0;
}
