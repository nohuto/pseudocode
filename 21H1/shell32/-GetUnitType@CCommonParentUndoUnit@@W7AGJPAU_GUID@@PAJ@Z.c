/*
 * XREFs of ?GetUnitType@CCommonParentUndoUnit@@W7AGJPAU_GUID@@PAJ@Z @ 0x699AC200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonParentUndoUnit::GetUnitType(int a1, struct _GUID *a2, int *a3)
{
  return CCommonParentUndoUnit::GetUnitType((CCommonParentUndoUnit *)(a1 - 8), a2, a3);
}
