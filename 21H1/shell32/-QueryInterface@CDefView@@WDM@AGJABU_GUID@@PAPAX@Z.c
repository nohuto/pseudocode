/*
 * XREFs of ?QueryInterface@CDefView@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699A9540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 60), a2, a3);
}
