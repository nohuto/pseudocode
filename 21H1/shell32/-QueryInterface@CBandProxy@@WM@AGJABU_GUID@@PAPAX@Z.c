/*
 * XREFs of ?QueryInterface@CBandProxy@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBandProxy::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBandProxy::QueryInterface((CBandProxy *)(a1 - 12), a2, a3);
}
