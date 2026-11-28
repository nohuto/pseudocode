/*
 * XREFs of ?QueryInterface@CEnumerableObjectCollection@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumerableObjectCollection::QueryInterface(int a1, IID *a2, void **a3)
{
  return CEnumerableObjectCollection::QueryInterface((CEnumerableObjectCollection *)(a1 - 8), a2, a3);
}
