/*
 * XREFs of ?QueryInterface@CDefView@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699A94F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 40), a2, a3);
}
