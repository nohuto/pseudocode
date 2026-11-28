/*
 * XREFs of ?QueryInterface@CCommonParentUndoUnit@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonParentUndoUnit::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommonParentUndoUnit::QueryInterface((CCommonParentUndoUnit *)(a1 - 4), a2, a3);
}
