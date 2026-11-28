/*
 * XREFs of ?QueryInterface@CDefView@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699A9640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 152), a2, a3);
}
