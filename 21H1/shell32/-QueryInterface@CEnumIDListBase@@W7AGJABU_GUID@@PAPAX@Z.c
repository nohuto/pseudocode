/*
 * XREFs of ?QueryInterface@CEnumIDListBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumIDListBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CEnumIDListBase::QueryInterface((CEnumIDListBase *)(a1 - 8), a2, a3);
}
