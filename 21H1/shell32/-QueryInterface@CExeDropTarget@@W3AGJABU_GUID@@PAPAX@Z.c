/*
 * XREFs of ?QueryInterface@CExeDropTarget@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExeDropTarget::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExeDropTarget::QueryInterface((CExeDropTarget *)(a1 - 4), a2, a3);
}
