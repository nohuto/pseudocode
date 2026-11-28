/*
 * XREFs of ?QueryInterface@CContextMenuForwarder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContextMenuForwarder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CContextMenuForwarder::QueryInterface((CContextMenuForwarder *)(a1 - 20), a2, a3);
}
