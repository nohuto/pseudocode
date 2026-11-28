/*
 * XREFs of ?QueryInterface@CEnumerableObjectCollection@@W3AGJABU_GUID@@PAPAX@Z @ 0x101577F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumerableObjectCollection::QueryInterface(int a1, IID *a2, void **a3)
{
  return CEnumerableObjectCollection::QueryInterface((CEnumerableObjectCollection *)(a1 - 4), a2, a3);
}
