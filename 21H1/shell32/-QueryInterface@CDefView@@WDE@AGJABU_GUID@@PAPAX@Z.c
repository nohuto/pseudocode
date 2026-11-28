/*
 * XREFs of ?QueryInterface@CDefView@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699A9520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 52), a2, a3);
}
