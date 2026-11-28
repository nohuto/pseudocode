/*
 * XREFs of ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699AD810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerCommandOverCommandStoreVerbList::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExplorerCommandOverCommandStoreVerbList::QueryInterface(
           (CExplorerCommandOverCommandStoreVerbList *)(a1 - 60),
           a2,
           a3);
}
