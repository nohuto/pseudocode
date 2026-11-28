/*
 * XREFs of ?QueryInterface@CContextMenuForwarder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AF830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContextMenuForwarder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CContextMenuForwarder::QueryInterface((CContextMenuForwarder *)(a1 - 24), a2, a3);
}
