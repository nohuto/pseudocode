/*
 * XREFs of ?QueryInterface@CItemStore@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AECE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemStore::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CItemStore::QueryInterface((CItemStore *)(a1 - 8), a2, a3);
}
