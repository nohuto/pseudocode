/*
 * XREFs of ?QueryInterface@CMergedFldrDropTarget@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFldrDropTarget::QueryInterface(int a1, IID *a2, void **a3)
{
  return CIDLDropTarget::QueryInterface((CIDLDropTarget *)(a1 - 4), a2, a3);
}
