/*
 * XREFs of ?QueryInterface@CItemStore@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AECD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemStore::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CItemStore::QueryInterface((CItemStore *)(a1 - 4), a2, a3);
}
