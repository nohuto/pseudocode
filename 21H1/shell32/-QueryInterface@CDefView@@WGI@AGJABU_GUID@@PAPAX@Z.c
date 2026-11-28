/*
 * XREFs of ?QueryInterface@CDefView@@WGI@AGJABU_GUID@@PAPAX@Z @ 0x699A95C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 104), a2, a3);
}
