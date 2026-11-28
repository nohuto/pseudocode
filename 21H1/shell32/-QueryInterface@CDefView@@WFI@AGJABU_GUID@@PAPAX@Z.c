/*
 * XREFs of ?QueryInterface@CDefView@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x699A9580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 88), a2, a3);
}
