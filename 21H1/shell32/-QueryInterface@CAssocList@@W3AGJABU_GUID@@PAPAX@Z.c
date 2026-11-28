/*
 * XREFs of ?QueryInterface@CAssocList@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocList::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocList::QueryInterface((CAssocList *)(a1 - 4), a2, a3);
}
