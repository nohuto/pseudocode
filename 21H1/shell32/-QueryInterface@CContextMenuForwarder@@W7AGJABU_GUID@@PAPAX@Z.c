/*
 * XREFs of ?QueryInterface@CContextMenuForwarder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContextMenuForwarder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CContextMenuForwarder::QueryInterface((CContextMenuForwarder *)(a1 - 8), a2, a3);
}
