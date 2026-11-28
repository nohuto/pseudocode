/*
 * XREFs of ?QueryInterface@CDefView@@WGE@AGJABU_GUID@@PAPAX@Z @ 0x699A95B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 100), a2, a3);
}
