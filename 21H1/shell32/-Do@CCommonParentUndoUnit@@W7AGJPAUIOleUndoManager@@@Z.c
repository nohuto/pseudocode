/*
 * XREFs of ?Do@CCommonParentUndoUnit@@W7AGJPAUIOleUndoManager@@@Z @ 0x699AC1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonParentUndoUnit::Do(int a1, struct IOleUndoManager *a2)
{
  return CCommonParentUndoUnit::Do((CCommonParentUndoUnit *)(a1 - 8), a2);
}
