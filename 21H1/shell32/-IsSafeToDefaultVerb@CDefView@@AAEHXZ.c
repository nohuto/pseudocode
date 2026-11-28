/*
 * XREFs of ?IsSafeToDefaultVerb@CDefView@@AAEHXZ @ 0x69A418A5
 * Callers:
 *     ?OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A42810 (-OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A438B0 (-OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 * Callees:
 *     ?_ZoneCheckFrame@CDefView@@AAEJKH@Z @ 0x69A52280 (-_ZoneCheckFrame@CDefView@@AAEJKH@Z.c)
 */

BOOL __thiscall CDefView::IsSafeToDefaultVerb(CDefView *this)
{
  return CDefView::_ZoneCheckFrame(this, 4u, 1) == 0;
}
