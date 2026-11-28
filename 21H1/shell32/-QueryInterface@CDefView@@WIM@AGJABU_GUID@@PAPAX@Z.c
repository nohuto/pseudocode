/*
 * XREFs of ?QueryInterface@CDefView@@WIM@AGJABU_GUID@@PAPAX@Z @ 0x699A9610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 140), a2, a3);
}
