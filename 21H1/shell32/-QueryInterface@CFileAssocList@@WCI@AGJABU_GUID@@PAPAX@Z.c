/*
 * XREFs of ?QueryInterface@CFileAssocList@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AB870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileAssocList::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFileAssocList::QueryInterface((CFileAssocList *)(a1 - 40), a2, a3);
}
