/*
 * XREFs of ?QueryInterface@CDefView@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x699A9550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 64), a2, a3);
}
