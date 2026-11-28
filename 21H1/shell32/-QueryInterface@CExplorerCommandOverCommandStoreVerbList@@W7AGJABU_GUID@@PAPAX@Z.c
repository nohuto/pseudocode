/*
 * XREFs of ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerCommandOverCommandStoreVerbList::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExplorerCommandOverCommandStoreVerbList::QueryInterface(
           (CExplorerCommandOverCommandStoreVerbList *)(a1 - 8),
           a2,
           a3);
}
