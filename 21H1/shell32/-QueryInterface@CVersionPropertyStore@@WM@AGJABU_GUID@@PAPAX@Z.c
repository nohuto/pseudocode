/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B00D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CVersionPropertyStore::QueryInterface(int a1, IID *a2, void **a3)
{
  return CVersionPropertyStore::QueryInterface((CVersionPropertyStore *)(a1 - 12), a2, a3);
}
