/*
 * XREFs of ?QueryInterface@CDefView@@WGM@AGJABU_GUID@@PAPAX@Z @ 0x699A95D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 108), a2, a3);
}
