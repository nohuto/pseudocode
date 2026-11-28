/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B00C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CVersionPropertyStore::QueryInterface(int a1, IID *a2, void **a3)
{
  return CVersionPropertyStore::QueryInterface((CVersionPropertyStore *)(a1 - 8), a2, a3);
}
